/*
 * XREFs of ?Release@CConnection@DirectComposition@@QEAAKXZ
 * Callers:
 *     ??1CChannel@DirectComposition@@MEAA@XZ
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CConnection@DirectComposition@@SAJPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?Create@CDwmChannel@DirectComposition@@SAJPEAI@Z
 *     ?Delete@CSharedSystemResource@DirectComposition@@MEAAJPEAU_WIN32_DELETEMETHOD_PARAMETERS@@@Z
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     ?UnregisterChannel@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@_N@Z
 *     DCompositionBoostCompositionClockForInput
 *     DCompositionDDAChange
 *     DCompositionDwmInitialize
 *     DCompositionForceRender
 *     DCompositionIsShellProcess
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionCommitSynchronizationObject
 *     NtDCompositionCreateSynchronizationObject
 *     NtDCompositionEnableMMCSS
 *     NtDCompositionGetFrameId
 *     NtDCompositionGetStatistics
 *     NtDCompositionGetTargetStatistics
 *     NtDCompositionSetBlurredWallpaperSurface
 *     NtDCompositionWaitForCompositorClock
 *     NtDesktopCaptureBits
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 */

__int64 __fastcall DirectComposition::CConnection::Release(DirectComposition::CConnection *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
  {
    DirectComposition::CConnection::`scalar deleting destructor'(this);
  }
  return v1;
}
