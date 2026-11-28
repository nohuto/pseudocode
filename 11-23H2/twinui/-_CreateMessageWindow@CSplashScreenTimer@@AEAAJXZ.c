/*
 * XREFs of ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4400
 * Callers:
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803C4250 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CSplashScreenTimer::_CreateMessageWindow(CSplashScreenTimer *this)
{
  __int64 v2; // rax
  volatile int *v3; // rdx
  signed int Error; // r8d

  v2 = SHCreateWorkerWindowW(CSplashScreenTimer::s_WndProc, 0LL, 0LL);
  *((_QWORD *)this + 13) = v2;
  if ( v2 || (Error = ResultFromKnownLastError(), Error >= 0) )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CSplashScreenTimer *)((char *)this + 36), v3);
  return (unsigned int)Error;
}
