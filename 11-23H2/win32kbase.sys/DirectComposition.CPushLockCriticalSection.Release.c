/*
 * XREFs of ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?Connect@CConnection@DirectComposition@@QEAAJPEAX@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?GetCompositorClockInfo@CConnection@DirectComposition@@QEAAJPEAPEAVCCompClockInfo@2@@Z
 *     ?GetFrameId@CConnection@DirectComposition@@QEAA_KW4COMPOSITION_FRAME_ID_TYPE@@@Z
 *     ?GetPrimaryTargetId@CConnection@DirectComposition@@AEAA_NPEAUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?OnDwmInitializeInternal@CConnection@DirectComposition@@AEAAJXZ
 *     ?QueryStats@CConnection@DirectComposition@@QEAA_N_KPEAUtagCOMPOSITION_FRAME_STATS@@IPEAUtagCOMPOSITION_TARGET_ID@@PEAI@Z
 *     ?QueryTargetStats@CConnection@DirectComposition@@QEAA_N_KAEBUtagCOMPOSITION_TARGET_ID@@PEAUtagCOMPOSITION_TARGET_STATS@@@Z
 *     ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionEnableMMCSS
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CPushLockCriticalSection::Release(DirectComposition::CPushLockCriticalSection *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  }
}
