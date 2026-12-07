/*
 * XREFs of ??0PANSURFLOCK@@QEAA@PEAU_PANDEV@@PEAPEAU_SURFOBJ@@PEAU_RECTL@@PEAHPEAU_CLIPOBJ@@@Z
 * Callers:
 *     ?PanGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?PanStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?PanStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?PanTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?vLockBmpAndPrepareForPunt@PANSURFLOCK@@QEAAXXZ
 *     ?vLockShadow@PANSURFLOCK@@QEAAXPEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 */

PANSURFLOCK *__fastcall PANSURFLOCK::PANSURFLOCK(
        PANSURFLOCK *this,
        struct _PANDEV *a2,
        struct _SURFOBJ **a3,
        struct _RECTL *a4,
        int *a5,
        struct _CLIPOBJ *a6)
{
  USHORT iType; // cx
  __int64 v9; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *a5 = 0;
  iType = (*a3)->iType;
  if ( iType == 3 )
  {
    *(_QWORD *)this = *a3;
    PANSURFLOCK::vLockBmpAndPrepareForPunt((__int64 **)this);
  }
  else if ( iType == 1 )
  {
    *((_QWORD *)this + 2) = a2;
    PANSURFLOCK::vLockShadow(this, a4, a6, 0);
    v9 = *((_QWORD *)this + 2);
    *a5 = 1;
    *a3 = *(struct _SURFOBJ **)(v9 + 64);
  }
  return this;
}
