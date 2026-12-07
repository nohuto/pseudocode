/*
 * XREFs of ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ
 * Callers:
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CSplashScreenTimer::_CreateMessageWindow(CSplashScreenTimer *this)
{
  __int64 v2; // rax
  volatile int *v3; // rdx
  signed int Error; // r8d

  v2 = SHCreateWorkerWindowW((__int64)CSplashScreenTimer::s_WndProc, 0LL, 0LL, 0LL, 0LL, (__int64)this);
  *((_QWORD *)this + 13) = v2;
  if ( v2 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CSplashScreenTimer *)((char *)this + 36), v3);
  }
  return (unsigned int)Error;
}
