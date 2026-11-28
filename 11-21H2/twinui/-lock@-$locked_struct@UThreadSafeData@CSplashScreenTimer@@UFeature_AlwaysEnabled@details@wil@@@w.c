/*
 * XREFs of ?lock@?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800BAAF8
 * Callers:
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803C7080 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803C7240 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C7424 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803C7574 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C75D8 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
        __int64 a1,
        _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx

  *a2 = a1;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  a2[1] = v3;
  EnterCriticalSection(v3);
  return a2;
}
