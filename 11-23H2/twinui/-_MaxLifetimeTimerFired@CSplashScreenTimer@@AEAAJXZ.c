/*
 * XREFs of ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4554
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C48C4 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x1803C3C88 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4464 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CSplashScreenTimer::_MaxLifetimeTimerFired(CSplashScreenTimer *this)
{
  const WCHAR *v2; // r8
  char *v3; // rdi
  int result; // eax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h]

  v2 = (const WCHAR *)*((_QWORD *)this + 12);
  if ( !v2 )
    return CSplashScreenTimer::_Dismiss(this);
  v3 = (char *)OpenEventW(0x100000u, 0, v2);
  if ( v3 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v5 = *((_QWORD *)this + 13);
    v6 = 0LL;
    result = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___(
               (char *)this + 128,
               v3,
               &v5);
  }
  if ( result < 0 )
    return CSplashScreenTimer::_Dismiss(this);
  return result;
}
