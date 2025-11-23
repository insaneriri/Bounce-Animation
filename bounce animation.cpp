animation-name: bounce;
    animation-duration: 1.5s;
    animation-iteration-count: infinite;
}



@keyframes bounce {
    0%, 100% {
        transform: translateY(-5px);
        animation-timing-function: cubic-bezier(0.8, 0, 1, 1);
    }
    50% {
        transform: translateY(0);
        animation-timing-function: cubic-bezier(0, 0, 0.2, 1);
    }
}