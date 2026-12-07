/*
 * XREFs of ?bPreComputedFill@EPATHOBJ@@QEBAHXZ
 * Callers:
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     EngFillPath
 * Callees:
 *     <none>
 */

__int64 __fastcall EPATHOBJ::bPreComputedFill(EPATHOBJ *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 2) || *((_QWORD *)this + 3) || *((_QWORD *)this + 4) )
  {
    return 1LL;
  }
  return result;
}
