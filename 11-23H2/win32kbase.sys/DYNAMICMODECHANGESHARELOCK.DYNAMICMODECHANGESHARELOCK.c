/*
 * XREFs of ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     DrvEnumDisplaySettings
 *     DrvFunctionalizeDisplayConfig
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreCreateDisplayDC
 *     GreCreatePatternBrushInternal
 *     GreGetDeviceCaps
 *     GreSetMagicColors
 *     GreSuspendDirectDraw
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

DYNAMICMODECHANGESHARELOCK *__fastcall DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK(
        DYNAMICMODECHANGESHARELOCK *this)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  v2 = *(_QWORD *)(SGDGetSessionState() + 24);
  v3 = *(_QWORD *)(v2 + 80);
  if ( v3 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v3);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v2 + 80));
  return this;
}
