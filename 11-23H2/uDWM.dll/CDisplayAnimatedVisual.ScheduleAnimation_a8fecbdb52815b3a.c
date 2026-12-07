/*
 * XREFs of ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 * Callers:
 *     ?CaptureAndScheduleExitAnimation@CDisplayDuplicateAnimatedVisual@@AEAAJXZ
 *     ?CaptureAndScheduleExitAnimations@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?ScheduleEntranceAnimation@CDisplayExtendToDuplicateAnimatedVisual@@AEAAJXZ
 *     ?ScheduleEntranceAnimation@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     ?ScheduleEntranceAnimations@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?ScheduleEntranceAnimations@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?ScheduleExitAnimations@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?StartImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCAnimationEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHPEAPEAUIAnimatedVisual@@IPEAI@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::ScheduleAnimation(
        CDisplayAnimatedVisual *this,
        struct CAnimatedTransitionVisual *a2,
        struct IAnimationListener *a3,
        __int64 a4,
        int a5,
        unsigned int *a6)
{
  __int64 v7; // rdx
  CAnimationEngine *v8; // rdi
  int v9; // r10d
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  int started; // eax
  CAnimationEngine *v15; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IAnimatedVisual *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = this;
  v8 = CDesktopManager::AcquireAnimationEngine();
  v15 = v8;
  if ( !v8 )
  {
    v10 = -2147024882;
    v11 = 2147942414LL;
    v12 = 462LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
      (const char *)v11);
    wil::com_ptr_t<CAnimationEngine,wil::err_returncode_policy>::~com_ptr_t<CAnimationEngine,wil::err_returncode_policy>(&v15);
    return v10;
  }
  *(_DWORD *)(v7 + 736) = v9;
  *(_DWORD *)(v7 + 740) = a5;
  v17 = (struct IAnimatedVisual *)v7;
  started = CAnimationEngine::ScheduleStartAnimation(v8, v9, &v17, 1u, a6);
  v10 = started;
  if ( started < 0 )
  {
    v12 = 473LL;
LABEL_7:
    v11 = (unsigned int)started;
    goto LABEL_8;
  }
  started = CAnimationEngine::RegisterForAnimationCompleteNotification(v8, a3);
  v10 = started;
  if ( started < 0 )
  {
    v12 = 475LL;
    goto LABEL_7;
  }
  CAnimationEngine::Release(v8);
  return 0LL;
}
