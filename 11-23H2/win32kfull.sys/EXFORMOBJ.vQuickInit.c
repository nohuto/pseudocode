/*
 * XREFs of ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 * Callers:
 *     ??0EBOX@@QEAA@AEAVDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ?bCalcLayoutUnits@RFONTOBJ@@QEAAHPEAVXDCOBJ@@@Z
 *     ?bCalcOrientation@MAPPER@@QEAAHXZ
 *     ?bCalculateWishCell@MAPPER@@AEAAHXZ
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@QEAU_POINTL@@@Z
 *     ?bGetNtoWScale@@YAHPEAVEFLOAT@@AEAVDCOBJ@@AEAVRFONTOBJ@@AEAVPFEOBJ@@@Z
 *     ?bGetNtoWScales@@YAHPEAVEPOINTFL@@AEAVXDCOBJ@@PEAU_FD_XFORM@@AEAVPFEOBJ@@PEAH@Z
 *     ?bIFIMetricsToLogFontW2@@YAHAEAVDCOBJ@@PEAUtagENUMLOGFONTEXW@@PEAU_IFIMETRICS@@VEFLOATEXT@@@Z
 *     ?bIFIMetricsToTextMetricW2@@YAHAEAVDCOBJ@@PEAU_NTMW_INTERNAL@@AEAVPFEOBJ@@HKVEFLOATEXT@@JJ@Z
 *     ?bSetFontXform@PFEOBJ@@QEAAHAEAVXDCOBJ@@PEAUtagLOGFONTW@@PEAU_FD_XFORM@@KKQEAU_POINTL@@AEAVIFIOBJ@@H@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVXDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?ExtTextOutRect@@YAHAEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 *     ?GreGetStringBitmapW@@YAIPEAUHDC__@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreGetTextExtentExW@@YAHPEAUHDC__@@PEAGKKPEAK2PEAUtagSIZE@@KW4EntryPoint@RFONTOBJ@@@Z
 *     ?GreLineTo@@YAHPEAUHDC__@@HH@Z
 *     ?GrepGetTextExtentW@@YAHPEAUHDC__@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrePolyBezierInternal@@YAHPEAUHDC__@@PEAUtagPOINT@@K@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     ?NtGdiInvertRgnInternal@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     ?ulSimpleOrientation@RFONTOBJ@@QEAAKPEAVXDCOBJ@@@Z
 *     GreAngleArc
 *     GreExcludeClipRect
 *     GreGetAppClipBox
 *     GreGetBoundsRect
 *     GreGetTransform
 *     GreMaskBlt
 *     GreMoveTo
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     GrePolyPolygonInternal
 *     GrePolyPolylineInternal
 *     GreRectangle
 *     GreRectVisible
 *     GreSetBoundsRect
 *     GreSetViewportOrg
 *     GreSetWindowOrg
 *     GreStretchBltInternal
 *     GreTransformPoints
 *     NtGdiArcInternal
 *     NtGdiComputeXformCoefficients
 *     NtGdiConvertMetafileRect
 *     NtGdiEllipse
 *     NtGdiExtFloodFill
 *     NtGdiFastPolyPolyline
 *     NtGdiFillRgn
 *     NtGdiFrameRgn
 *     NtGdiGetPath
 *     NtGdiGetPixel
 *     NtGdiModifyWorldTransform
 *     NtGdiOffsetClipRgn
 *     NtGdiPatBlt
 *     NtGdiPtVisible
 *     NtGdiRoundRect
 *     NtGdiSetPixel
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiTransparentBlt
 *     NtGdiWidenPath
 * Callees:
 *     <none>
 */

void __fastcall EXFORMOBJ::vQuickInit(EXFORMOBJ *this, struct XDCOBJ *a2, __int64 a3)
{
  int v3; // r10d

  v3 = a3;
  *((_DWORD *)this + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL);
  *((_DWORD *)this + 3) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 108LL) & 1;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x1E000) != 0 || (_DWORD)a3 != 516 )
  {
    LODWORD(a3) = a3 & 0x7FFFFFFF;
    if ( v3 >= 0 )
    {
      a3 = (unsigned int)v3;
    }
    EXFORMOBJ::vInit((__int64)this, (__int64)a2, a3, v3 & 0x80000000);
  }
  else
  {
    *(_QWORD *)this = *(_QWORD *)a2 + 320LL;
  }
}
