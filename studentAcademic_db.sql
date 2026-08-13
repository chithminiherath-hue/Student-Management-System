create database Student_Academic_db;
 use Student_Academic_db;
 create table Student(
 Student_id varchar(10) primary key,
 Name varchar(100) not null,
 Email varchar(100) ,
 Phone varchar(15)
    );
create table Courses(
 Course_id varchar(10) primary key,
 Course_name varchar(100) not null,
 Credits int
 );
create table Marks(
 Mark_id int auto_increment primary key,
 Student_id varchar(10),
 Course_id varchar(10),
 Marks decimal(5,2),
 foreign key(Student_id) references Student(Student_id),
 foreign key(Course_id) references Courses(Course_id)
 ); 
 insert into Student values
 ('S001' , 'Kamal Perera' , 'kamal@gmail.com' , '0771234567'),
 ('S002' , 'Nimal Bandara' , 'nimal123@gmail.com' , '0781234567');
  insert into Courses values
 ('C001' , 'C Programming' , 2),
 ('C002' , 'Database Design' , 1),
 ('C003' , 'PC Application' , 2);
  insert into Marks (Student_id , Course_id , Marks) values
 ('S001' , 'C001' , 82),
 ('S001' , 'C002' , 75),
 ('S002' , 'C001' , 65);
 select * from Student;
select *
 from Student
 where Student_id = 'S001'; 
update Student
 set phone = '0711234567'
 where Student_id = 'S001';
 select
 s.Student_id,
 s.Name,
 c.Course_name,
 m.Marks
 from Student s
 join Marks m on s.Student_id = m.Student_id
 join Courses c on m.Course_id = c.Course_id;
 select Student_id, AVG(Marks) as Average_Marks
 from Marks
 group by Student_id;
select MAX(Marks) as Highest_Mark
from Marks;
select Course_id,
 AVG(Marks) as Average_Mark
 from Marks
 group by Course_id;