/*
 * XREFs of EngSetLastError
 * Callers:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KKH@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEAVEXFORMOBJ@@@Z
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bOffset@RGNOBJ@@QEAAHPEAU_POINTL@@@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTFIX@@PEAU_POINTL@@_K@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@0_K@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@PEAU_POINTFIX@@_K@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_VECTORFX@@PEAU_VECTORL@@_K@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_VECTORL@@0_K@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_VECTORL@@PEAU_VECTORFX@@_K_N@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAVVECTORFL@@0_K@Z
 *     ?bXformRound@EXFORMOBJ@@QEAAHAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 *     ?createrec@EPATHOBJ@@IEAAHPEAVEXFORMOBJ@@PEAU_PATHDATAL@@PEAU_POINTFIX@@@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     bPolyPolygon
 *     GreCombineRgn
 *     GreCreateBitmap
 *     GreCreatePatternBrushInternal
 *     GreCreateRectRgn
 *     GreCreateRectRgnIndirect
 *     GreExtCreateRegion
 *     GreGetDeviceCaps
 *     GreGetDpiDepDefaultGuiFont
 *     GreGetRegionData
 *     GreIntersectClipRect
 *     GreIntersectVisRect
 *     GrepDeleteDC
 *     GrePtInRegion
 *     GreRestoreDC
 *     GreRestoreOwnedDC
 *     hdcOpenDCW
 *     NtGdiCreateRectRgn
 *     NtGdiGetDeviceCapsAll
 *     NtGdiGetRegionData
 *     NtGdiPolyPolyDraw
 * Callees:
 *     <none>
 */

void __stdcall EngSetLastError(ULONG iError)
{
  _DWORD *CurrentThreadTeb; // rax

  CurrentThreadTeb = PsGetCurrentThreadTeb();
  if ( CurrentThreadTeb )
  {
    CurrentThreadTeb[26] = iError;
  }
}
