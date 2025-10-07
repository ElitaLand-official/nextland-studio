<!DOCTYPE html>
<html lang="ru">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>NextLand Studio</title>
  <script src="https://cdn.tailwindcss.com"></script>
  <style>
    .firework-container {
      position: relative;
      display: inline-block;
      overflow: visible;
    }

    .particle {
      position: absolute;
      width: 4px;
      height: 4px;
      border-radius: 50%;
      opacity: 0;
      pointer-events: none;
    }

    @keyframes explode {
      0% { transform: translate(0,0); opacity: 1; }
      100% { transform: translate(var(--x), var(--y)); opacity: 0; }
    }

    .firework-container:hover .particle {
      animation: explode 0.8s ease-out forwards;
    }

    /* Canvas фон */
    #bgCanvas {
      position: fixed;
      top: 0;
      left: 0;
      width: 100vw;
      height: 100vh;
      z-index: -1;
      background: #0a0a0a;
      display: block;
    }
  </style>
</head>
<body class="text-white font-sans min-h-screen flex flex-col">

  <!-- Фон -->
  <canvas id="bgCanvas"></canvas>

<!-- Навигация -->
<header class="bg-800 bg-opacity-80 shadow-lg relative z-10">
  <div class="max-w-7xl mx-auto flex justify-between items-center p-4">
    
    <!-- Лого с фейерверком -->
    <a href="index.html" class="text-2xl font-bold text-green-400 hover:text-green-300 transition firework-container">
      NextLand Studio
    </a>

    <!-- Навигация -->
    <nav>
      <ul class="flex gap-8 text-lg font-semibold">
        <li>
          <a href="services.html" 
             class="text-white transition duration-300 hover:text-green-400 hover:drop-shadow-[0_0_10px_rgb(34,197,94)]">
             Услуги
          </a>
        </li>
        <li>
          <a href="works.html" 
             class="text-white transition duration-300 hover:text-green-400 hover:drop-shadow-[0_0_10px_rgb(34,197,94)]">
             Готовые работы
          </a>
        </li>
        <li>
          <a href="portfolio.html" 
             class="text-white transition duration-300 hover:text-green-400 hover:drop-shadow-[0_0_10px_rgb(34,197,94)]">
             Портфолио
          </a>
        </li>
        <li>
          <a href="info.html" 
             class="text-white transition duration-300 hover:text-green-400 hover:drop-shadow-[0_0_10px_rgb(34,197,94)]">
             Информация
          </a>
        </li>
        <li>
          <a href="projects.html" 
             class="text-white transition duration-300 hover:text-green-400 hover:drop-shadow-[0_0_10px_rgb(34,197,94)]">
             Наши проекты
          </a>
        </li>
      </ul>
    </nav>
  </div>
</header>

 <main class="flex-1 flex flex-col">
    <!-- Главный экран -->
    <section class="flex-1 flex flex-col lg:flex-row items-center justify-between px-10 relative z-10 animate-fadeInUp">
  <!-- Левая часть (текст) -->
  <div class="text-left max-w-x">
    <h1 class="text-5xl font-extrabold leading-tight opacity-0 animate-fadeInUp delay-100">
      <span class="bg-gradient-to-r from-green-400 to-purple-600 text-transparent bg-clip-text">
        NextLand Studio
      </span>
      – место, где идеи<br>
      <span class="text-white">превращаються в проекты!</span>
    </h1>

    <p class="mt-6 text-lg lg:text-xl text-gray-300 leading-relaxed opacity-0 animate-fadeInUp delay-200">
      <span class="font-semibold text-white">Современная и бюджетная студия по разработке серверов Minecraft</span>:
    </p>

    <ul class="mt-4 space-y-2 text-gray-300 opacity-0 animate-fadeInUp delay-300">
      <li class="flex items-center gap-2">
        <span class="text-green-400">•</span> <span class="text-bold text-xl text-white">Плагины и модификации</span>
      </li>
      <li class="flex items-center gap-2">
        <span class="text-purple-400">•</span> <span class="text-bold text-xl text-white">Сборки и оформление</span>
      </li>
      <li class="flex items-center gap-2">
        <span class="text-blue-400">•</span> <span class="text-bold text-xl text-white">Дизайн и сайты</span>
      </li>
      <li class="flex items-center gap-2">
        <span class="text-yellow-400">•</span> <span class="text-bold text-xl text-white">Discord-боты и интеграции</span>
      </li>
      <li class="flex items-center gap-2">
        <span class="text-pink-400">•</span> <span class="text-bold text-xl text-white">И многое другое!</span>
      </li>
    </ul>

    <!-- Кнопки -->
    <div class="mt-8 flex flex-wrap gap-4 opacity-0 animate-fadeInUp delay-500">
      <a href="https://t.me/serjoga_el" target="_blank" class="px-6 py-3 bg-white text-black font-bold rounded-lg shadow hover:bg-gray-200 flex items-center gap-2">
        Задать вопрос
      </a>
    </div>

    <!-- Соцсети -->
    <div class="mt-6 flex space-x-4 opacity-0 animate-fadeInUp delay-700">
      <a href="https://vk.com/nextland" target="_blank" class="p-3 bg-gray-800 rounded-lg hover:bg-gray-700 transition-colors">
        <img src="https://cdn-icons-png.flaticon.com/128/733/733583.png" alt="VK" class="w-5 h-5">
      </a>
      <a href="https://t.me/serjoga_el" target="_blank" class="p-3 bg-gray-800 rounded-lg hover:bg-gray-700 transition-colors">
        <img src="https://cdn-icons-png.flaticon.com/128/2111/2111644.png" alt="TG" class="w-5 h-5">
      </a>
      <a href="https://discord.gg/Mws9bBnrJV" target="_blank" class="p-3 bg-gray-800 rounded-lg hover:bg-gray-700 transition-colors">
        <img src="https://cdn-icons-png.flaticon.com/128/5968/5968756.png" alt="DS" class="w-5 h-5">
      </a>
    </div>
  </div>

  <!-- Правая часть (картинка) -->
  <div class="mt-10 lg:mt-0 opacity-0 animate-fadeInUp delay-900">
    <img src="https://i.ibb.co/0yHC09j4/rounded-in-photoretrica.png" alt="NextLand Studio" class="w-[400px] drop-shadow-2xl">
  </div>
</section>

<!-- 🔼 Блок кнопок -->
<section class="py-16 flex flex-col items-center gap-10 relative z-10">

<!-- Три кнопки -->
<div class="flex flex-wrap justify-center gap-6 opacity-0 animate-fadeInUp delay-200">
  <a href="portfolio.html" 
     class="px-8 py-4 bg-gradient-to-r from-green-500 to-purple-600 text-white font-bold text-lg rounded-2xl shadow-lg transform transition hover:scale-105 hover:shadow-2xl">
     Портфолио
  </a>
  <a href="services.html" 
     class="px-8 py-4 bg-gradient-to-r from-blue-500 to-indigo-600 text-white font-bold text-lg rounded-2xl shadow-lg transform transition hover:scale-105 hover:shadow-2xl">
     Услуги
  </a>
  <a href="works.html" 
     class="px-8 py-4 bg-gradient-to-r from-pink-500 to-red-500 text-white font-bold text-lg rounded-2xl shadow-lg transform transition hover:scale-105 hover:shadow-2xl">
     Готовые работы
  </a>
</div>

<!-- Большая кнопка "ЗАКАЗАТЬ" -->
<a href="https://t.me/serjoga_el" target="_blank"
   class="opacity-0 animate-fadeInUp delay-500 px-12 py-5 bg-gradient-to-r from-green-400 to-emerald-600 text-black font-extrabold text-2xl rounded-3xl shadow-2xl transform transition hover:scale-110 hover:shadow-green-600/50">
   ЗАКАЗАТЬ
</a>


<style>
  @keyframes fadeInUp {
    0% {
      opacity: 0;
      transform: translateY(30px);
    }
    100% {
      opacity: 1;
      transform: translateY(0);
    }
  }

  .animate-fadeInUp {
    animation: fadeInUp 1.2s ease forwards;
  }

  .delay-100 { animation-delay: 0.1s; }
  .delay-200 { animation-delay: 0.2s; }
  .delay-300 { animation-delay: 0.3s; }
  .delay-500 { animation-delay: 0.5s; }
  .delay-700 { animation-delay: 0.7s; }
  .delay-900 { animation-delay: 0.9s; }
</style>


<!-- Секция статистики -->
<section class="py-20 z-10">
  <div class="max-w-5xl mx-auto px-6 grid grid-cols-1 md:grid-cols-3 gap-12 text-center">
    
    <div>
      <p class="text-5xl font-extrabold text-white counter" data-target="16">0</p>
      <p class="text-lg text-gray-400 mt-2">Выполнено заказов</p>
    </div>

    <div>
      <p class="text-5xl font-extrabold text-white counter" data-target="13">0</p>
      <p class="text-lg text-gray-400 mt-2">Довольных клиентов</p>
    </div>

    <div>
      <p class="text-5xl font-extrabold text-white">
        <span class="counter" data-target="4.78">0</span>/5
      </p>
      <p class="text-lg text-gray-400 mt-2">Средняя оценка студии</p>
    </div>

  </div>
</section>

<script>
  function animateCounter(counter) {
    let target = +counter.getAttribute("data-target");
    let current = 0;
    let increment = target / 300; // скорость роста

    function update() {
      current += increment;

      if (current < target) {
        counter.textContent = target % 1 === 0 ? Math.floor(current) : current.toFixed(2);
        requestAnimationFrame(update);
      } else {
        counter.textContent = target;
      }
    }

    update();
  }

  document.addEventListener("DOMContentLoaded", () => {
    const counters = document.querySelectorAll(".counter");
    counters.forEach(counter => animateCounter(counter));
  });
</script>

    </section>
  </main>
  <!-- Подвал (на всю ширину, всегда внизу) -->
  <footer class="bg-800 bg-opacity-80 py-6 px-6 flex items-center justify-between text-gray-400 w-full mt-auto relative z-10">
    <div>© 2025 NextLand Studio. Все права защищены.</div>
    <div class="flex space-x-6">
      <!-- Telegram -->
      <a href="https://t.me/nextland" target="_blank" class="hover:text-sky-500">
        <svg class="h-6 w-6" viewBox="0 0 24 24" fill="currentColor"><path d="M22.5 2.5L2.7 10.3c-1.4.6-1.4 1.6-.3 2l5 1.6 2 6c.3 1 .9 1.2 1.6.7l3.5-2.7 4.7 3.5c.9.7 1.6.3 1.8-.9l3-17c.3-1.3-.6-1.9-1.5-1.4z"/></svg>
      </a>
      <!-- Discord -->
      <a href="https://discord.gg/YourDiscord" target="_blank" class="hover:text-blue-500">
        <svg class="h-6 w-6" viewBox="0 0 24 24" fill="currentColor"><path d="M20.317 4.37C18.675 3.667 16.885 3.148 15.003 2.86c-.26.47-.539 1.052-.712 1.552a13.14 13.14 0 00-5.647 0c-.173-.5-.452-1.082-.712-1.552A16.93 16.93 0 002.617 4.37C.408 7.867-.249 11.259.081 14.603c2.01 1.58 3.95 2.586 5.884 3.23a9.38 9.38 0 001.14-1.987c-.72-.269-1.403-.617-2.049-1.043.135-.112.28-.227.415-.349 3.87 1.823 9.172 1.823 13.042 0 .135.121.28.237.425.349-.646.426-1.329.774-2.05 1.043.355.74.737 1.407 1.179 2.026 1.934-.644 3.874-1.65 5.884-3.23.358-3.758-.728-7.123-3.602-9.755z"/><circle cx="9" cy="10" r="1.2" fill="white"/><circle cx="15" cy="10" r="1.2" fill="white"/></svg>
      </a>
      <!-- YouTube -->
      <a href="https://youtube.com/@nextland" target="_blank" class="hover:text-red-500">
        <svg class="h-6 w-6" viewBox="0 0 24 24" fill="currentColor"><path d="M23.5 6.2s-.2-1.7-.8-2.5c-.8-.9-1.6-.9-2-1C17.6 2.2 12 2.2 12 2.2h-.1s-5.6 0-8.7.5c-.4.1-1.2.1-2 1C.7 4.5.5 6.2.5 6.2S0 8.2 0 10.2v1.6c0 2 .5 4 .5 4s.2 1.7.8 2.5c.8.9 1.9.9 2.4 1 1.8.2 7.6.5 8.3.5h.1c0 0 5.6 0 8.7-.5.4-.1 1.2-.1 2-1 .6-.8.8-2.5.8-2.5s.5-2 .5-4v-1.6c0-2-.5-4-.5-4zM9.6 14.6V8.9l6.4 2.9-6.4 2.8z"/></svg>
      </a>
      <!-- VK -->
      <a href="https://vk.com/nextland" target="_blank" class="hover:text-blue-500" aria-label="VK">
        <svg class="h-6 w-6" viewBox="0 0 24 24" xmlns="http://www.w3.org/2000/svg" fill="currentColor"><path d="M21.547 6.307c.15-.497 0-.859-.708-.859h-2.35c-.595 0-.87.314-1.02.661 0 0-1.194 2.888-2.887 4.762-.55.55-.802.726-1.103.726-.15 0-.376-.176-.376-.673V6.307c0-.595-.174-.859-.68-.859H9.03c-.376 0-.595.277-.595.537 0 .562.84.694.927 2.28v3.45c0 .755-.14.892-.448.892-.802 0-2.757-2.908-3.917-6.237-.236-.688-.47-.97-1.07-.97H1.577c-.68 0-.815.314-.815.661 0 .618.802 3.68 3.68 7.729 1.934 2.817 4.645 4.348 7.127 4.348 1.482 0 1.667-.334 1.667-.97v-2.23c0-.673.14-.805.622-.805.35 0 .952.176 2.36 1.527 1.61 1.61 1.875 2.34 2.772 2.34h2.35c.68 0 1.022-.334.825-.99-.215-.655-.987-1.61-2.007-2.722-.557-.651-1.395-1.354-1.646-1.703-.35-.454-.25-.66 0-1.063 0 0 2.912-4.104 3.216-5.49z"/></svg>
      </a>
    </div>
  </footer>

  <!-- Скрипт фона -->
  <script>
    const canvas = document.getElementById('bgCanvas');
    const ctx = canvas.getContext('2d');

    canvas.width = window.innerWidth;
    canvas.height = window.innerHeight;

    window.addEventListener("resize", () => {
      canvas.width = window.innerWidth;
      canvas.height = window.innerHeight;
      columns = Math.floor(canvas.width / (iconSize * spacingFactor));
      drops.length = columns;
      for (let i = 0; i < columns; i++) {
        drops[i] = Math.random() * canvas.height / iconSize;
      }
    });

    // --- Иконки ---
    const iconSources = [
      "https://cdn-icons-png.flaticon.com/128/5968/5968756.png", // Discord
      "https://cdn-icons-png.flaticon.com/128/2111/2111644.png", // Telegram
      "https://cdn-icons-png.flaticon.com/128/174/174883.png", // YouTube
      "https://cdn-icons-png.flaticon.com/128/733/733583.png",   // VK
      "https://i.ibb.co/0yHC09j4/rounded-in-photoretrica.png"  // Studio
    ];

    const icons = [];
    let loadedCount = 0;

    iconSources.forEach(src => {
      const img = new Image();
      img.src = src;
      img.onload = () => { loadedCount++; };
      icons.push(img);
    });

    const iconSize = 20;
    const spacingFactor = 1.25;
    const spawnChance = 0.99;
    const speed = 0.75;
    const fadeAlpha = 0.9;
    const frameInterval = 50;
    const minSpacing = 50;

    let columns = Math.floor(canvas.width / (iconSize * spacingFactor));
    const drops = new Array(columns).fill(0).map(() => Math.random() * canvas.height / iconSize);

    const activeIcons = [];

    function draw() {
      ctx.fillStyle = `rgba(10,10,10,${fadeAlpha})`;
      ctx.fillRect(0, 0, canvas.width, canvas.height);

      for (let j = activeIcons.length - 1; j >= 0; j--) {
        const icon = activeIcons[j];
        icon.y += speed;

        if (icon.alpha < icon.maxAlpha && !icon.fadingOut) {
          icon.alpha += 0.02;
        } else if (icon.y > canvas.height * 0.8) {
          icon.fadingOut = true;
        }
        if (icon.fadingOut) {
          icon.alpha -= 0.01;
        }

        ctx.globalAlpha = Math.max(icon.alpha, 0);
        ctx.drawImage(icon.img, icon.x, icon.y, iconSize, iconSize);
        ctx.globalAlpha = 1;

        if (icon.alpha <= 0) {
          activeIcons.splice(j, 1);
        }
      }

      for (let i = 0; i < drops.length; i++) {
        if (Math.random() > spawnChance) {
          const lastIcon = activeIcons.find(ic => ic.col === i && !ic.fadingOut);
          if (!lastIcon || (lastIcon.y > minSpacing * iconSize)) {
            const img = icons[Math.floor(Math.random() * icons.length)];
            activeIcons.push({
              img: img,
              x: i * iconSize * spacingFactor,
              y: drops[i] * iconSize,
              alpha: 0,
              maxAlpha: 0.3 + Math.random() * 0.2, // максимум 0.5
              fadingOut: false,
              col: i
            });
          }
        }

        if (drops[i] * iconSize > canvas.height && Math.random() > 0.995) {
          drops[i] = 0;
        }
      }
    }

    setInterval(() => {
      if (loadedCount === iconSources.length) {
        draw();
      }
    }, frameInterval);
  </script>
</body>
</html>
