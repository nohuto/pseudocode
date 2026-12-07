/*
 * XREFs of ?bIsZero@EFLOAT@@QEBAHXZ
 * Callers:
 *     ?bCalcEscapementP@RFONTOBJ@@QEAAHAEAVEXFORMOBJ@@J@Z
 *     ?bComputeIntersect@@YAHPEAVEVECTORFX@@0000@Z
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@KQEAU_POINTL@@H@Z
 *     ?bGetNtoW_Win31@@YAHPEAVMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@PEAVDCOBJ@@KH@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bOpaqueArea@ESTROBJ@@QEAAHPEAU_POINTFIX@@PEAU_RECTL@@@Z
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?bUseMetaPtoD@DC@@QEBAHXZ
 *     ?bWorldMatrixInRange@@YAHPEAVMATRIX@@@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVXDCOBJ@@@Z
 *     ?lGetQuadrant@@YAJAEAVEPOINTFL@@@Z
 *     ?ptfxFraction@@YA?AU_POINTFIX@@U1@PEAVLINEDATA@@AEAVEFLOAT@@2@Z
 *     ?vArctan@@YAXVEFLOAT@@0AEAV1@AEAJ@Z
 *     ?vComputeWtoDAccelFlags@EXFORMOBJ@@QEAAXXZ
 *     ?vGenWidths@@YAXPEAJ0AEAVEFLOAT@@1JJJJ@Z
 *     ?vVecSquareCompute@WIDENER@@AEAAXAEAVLINEDATA@@@Z
 *     ?vWidenSetupForFrameRgn@EPATHOBJ@@QEAAXAEAVXDCOBJ@@JJPEAVEXFORMOBJ@@PEAU_LINEATTRS@@@Z
 *     cjIFIMetricsToOTMW
 *     GreAngleArc
 *     NtGdiArcInternal
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EFLOAT::bIsZero(EFLOAT *this)
{
  return *(float *)this == 0.0;
}
