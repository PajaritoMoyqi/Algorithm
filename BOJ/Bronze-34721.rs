use std::io;

fn main() {
    let mut input = String::new();
    io::stdin().read_line(&mut input).expect("No input.");
    
    let n: usize = input.trim().parse().expect("Number input only.");
    
    for _ in 0..n {
        println!("I love DGU");
    }
}