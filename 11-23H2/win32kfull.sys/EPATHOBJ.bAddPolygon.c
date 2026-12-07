/*
 * XREFs of ?bAddPolygon@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@H@Z
 * Callers:
 *     ?bAddPgmToPath@@YAHAEAVEPATHOBJ@@JJJJJJ@Z
 *     ?bAddRectToPath@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@@Z
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 */

__int64 __fastcall EPATHOBJ::bAddPolygon(EPATHOBJ *this, struct EXFORMOBJ *a2, struct _POINTL *a3)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( (unsigned int)EPATHOBJ::bMoveTo(this, 0LL, a3) && (unsigned int)EPATHOBJ::bPolyLineTo(this, 0LL, a3 + 1, 3LL) )
  {
    return (unsigned int)EPATHOBJ::bCloseFigure((__int64)this) != 0;
  }
  return v5;
}
