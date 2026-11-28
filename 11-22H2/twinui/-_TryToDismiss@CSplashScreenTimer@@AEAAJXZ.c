/*
 * XREFs of ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4E10
 * Callers:
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x1803C44D0 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x1803C4540 (-ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4BE8 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C4E34 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C49D4 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_TryToDismiss(CSplashScreenTimer *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 112) )
  {
    if ( *((_BYTE *)this + 113) )
      return CSplashScreenTimer::_Dismiss(this);
  }
  return result;
}
