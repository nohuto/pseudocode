/*
 * XREFs of ?vUnlock@SEMOBJ@@QEAAXXZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bGarbageCollect@XEPALOBJ2@@QEAAHXZ
 *     ?bUnMapImmediate@SURFACE@@QEAAHPEAXPEAVDC@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@PEAXPEAVDC@@@Z
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vReferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     ?vTrackObject@PDEVOBJ@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     ?vUntrackObject@PDEVOBJ@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     bDeletePalette
 *     freepathalloc
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreDeleteObject
 *     GreSetMagicColors
 *     newpathalloc
 *     NtGdiDeleteObjectApp
 *     pProcessDfbSurfaces2
 *     ulIndexToRGB
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall SEMOBJ::vUnlock(SEMOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *(_QWORD *)this);
    if ( *(_QWORD *)this )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)this);
      PsLeavePriorityRegion();
    }
    *(_QWORD *)this = 0LL;
  }
}
