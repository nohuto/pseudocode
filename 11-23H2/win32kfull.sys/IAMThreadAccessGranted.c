/*
 * XREFs of IAMThreadAccessGranted
 * Callers:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 *     ?_GetWindowTrackInfoAsync@@YA_JPEAUtagWND@@@Z
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     _PostTransformableMessageIL
 *     _SetCancelRotationDelayHintWindow
 *     EditionAllowProcessLaunchForegroundPolicy
 *     ExemptedFromImmersiveRestrictions
 *     NtUserAllowSetForegroundWindow
 *     NtUserClearForeground
 *     NtUserEnableShellWindowManagementBehavior
 *     NtUserPostMessage
 *     NtUserRegisterForCustomDockTargets
 *     NtUserRegisterHotKey
 *     NtUserSendEventMessage
 *     NtUserSetActivationFilter
 *     NtUserSetActiveProcessForMonitor
 *     NtUserSetBridgeWindowChild
 *     NtUserSetFallbackForeground
 *     NtUserSetWindowCompositionAttribute
 *     NtUserSetWindowShowState
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 *     NtUserUpdateWindowTrackingInfo
 *     ValidateHwndIAM
 * Callees:
 *     ?FindIAMThread@@YAPEAUtagIAM_THREAD@@QEBUtagTHREADINFO@@@Z
 */

bool __fastcall IAMThreadAccessGranted(const struct tagTHREADINFO *a1)
{
  __int64 v1; // rcx
  struct tagIAM_THREAD *IAMThread; // r8
  bool result; // al

  IAMThread = FindIAMThread(a1);
  result = 0;
  if ( IAMThread )
  {
    return *((_QWORD *)IAMThread + 3) == *(_QWORD *)(v1 + 464);
  }
  return result;
}
