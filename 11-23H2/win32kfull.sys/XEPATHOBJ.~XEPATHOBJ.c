/*
 * XREFs of ??1XEPATHOBJ@@QEAA@XZ
 * Callers:
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?GreLineTo@@YAHPEAUHDC__@@HH@Z
 *     ?GrePolyBezierInternal@@YAHPEAUHDC__@@PEAUtagPOINT@@K@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAVPDEVOBJ@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     GreAngleArc
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     GrePolyPolygonInternal
 *     GrePolyPolylineInternal
 *     GreRectangle
 *     NtGdiArcInternal
 *     NtGdiCloseFigure
 *     NtGdiEllipse
 *     NtGdiFillPath
 *     NtGdiFlattenPath
 *     NtGdiGetPath
 *     NtGdiPathToRegion
 *     NtGdiRoundRect
 *     NtGdiSelectClipPath
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiWidenPath
 * Callees:
 *     <none>
 */

void __fastcall XEPATHOBJ::~XEPATHOBJ(XEPATHOBJ *this)
{
  EPATHOBJ::vUnlock(this);
  if ( *((_DWORD *)this + 28) )
  {
    PopThreadGuardedObject((__int64)this + 80);
    *((_DWORD *)this + 28) = 0;
  }
}
