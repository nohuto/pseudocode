/*
 * XREFs of ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ
 * Callers:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z
 * Callees:
 *     ??0CSplashScreenTimer@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z
 */

// Hidden C++ exception states: #wind=3
volatile int **__fastcall Microsoft::WRL::Details::Make<CSplashScreenTimer,>(volatile int **a1)
{
  CSplashScreenTimer *v2; // rax
  volatile int *v3; // rax

  *a1 = 0LL;
  v2 = (CSplashScreenTimer *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = (volatile int *)CSplashScreenTimer::CSplashScreenTimer(v2);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(a1, v3);
  }
  return a1;
}
