/*
 * XREFs of ?UnregisterForAnimationCompleteNotification@CDisplayAnimatedVisual@@IEAAJPEAUIAnimationListener@@PEAPEAII@Z
 * Callers:
 *     ?StopImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 *     ?UnregisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::UnregisterForAnimationCompleteNotification(
        CDisplayAnimatedVisual *this,
        struct IAnimationListener *a2,
        unsigned int **a3)
{
  CAnimationEngine *v5; // rbx
  unsigned int v6; // r9d
  __int64 v7; // rsi
  unsigned int v8; // edi

  v5 = CDesktopManager::AcquireAnimationEngine();
  if ( v6 )
  {
    v7 = v6;
    do
    {
      if ( **a3 != -1 )
      {
        CAnimationEngine::ScheduleStopAnimation(v5, **a3);
        **a3 = -1;
      }
      ++a3;
      --v7;
    }
    while ( v7 );
  }
  v8 = CAnimationEngine::UnregisterForAnimationCompleteNotification(v5, a2);
  if ( v5 )
  {
    CAnimationEngine::Release(v5);
  }
  return v8;
}
