/*
 * XREFs of GreUnlockDwmState
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 *     ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 *     ?EmitInitialize@CHolographicViewerMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAJPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     ?EmitViewData@CHolographicExclusiveViewMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSendDwmLpcMessage
 *     NtDCompositionSetChildRootVisual
 *     OpenDwmHandle
 *     UserReferenceDwmApiPort
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall GreUnlockDwmState(__int64 a1)
{
  __int64 v1; // rbx
  int result; // eax
  _ERESOURCE *v3; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v1 + 72));
  v3 = *(_ERESOURCE **)(v1 + 72);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return PsLeavePriorityRegion();
  }
  return result;
}
