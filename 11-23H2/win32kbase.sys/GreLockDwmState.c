/*
 * XREFs of GreLockDwmState
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 *     ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAJPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     CheckOrAcquireDwmStateLock
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSetChildRootVisual
 *     UserReferenceDwmApiPort
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 */

int __fastcall GreLockDwmState(__int64 a1)
{
  __int64 v1; // rdi
  _ERESOURCE *v2; // rbx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  v2 = *(_ERESOURCE **)(v1 + 72);
  if ( v2 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v2);
  }
  return EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v1 + 72), 7);
}
