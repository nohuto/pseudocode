/*
 * XREFs of OffFillPath
 * Callers:
 *     ?MulFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callees:
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?PATHOBJ_vOffset@@YAXPEAU_PATHOBJ@@JJ@Z
 *     _guard_dispatch_icall_nop
 *     EngFillPath
 */

__int64 __fastcall OffFillPath(
        __int64 (__fastcall *a1)(SURFOBJ *, struct _PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG),
        struct _POINTL *a2,
        SURFOBJ *a3,
        struct _PATHOBJ *a4,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        POINTL *a7,
        MIX a8,
        FLONG a9)
{
  LONG y; // edi
  LONG x; // ebx
  POINTL *pptlBrushOrg; // rsi
  FLONG flOptions; // r12d
  MIX mix; // r13d
  unsigned int v16; // r15d
  int v17; // edi
  int v18; // ebx
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  SURFOBJ *pso; // [rsp+90h] [rbp+18h]

  pso = a3;
  y = a2->y;
  x = a2->x;
  PATHOBJ_vOffset(a4, a2->x, y);
  CLIPOBJ_vOffset(pco, x, y);
  v21 = 0LL;
  pptlBrushOrg = a7;
  if ( a7 )
  {
    LODWORD(v21) = x + a7->x;
    pptlBrushOrg = (POINTL *)&v21;
    HIDWORD(v21) = y + a7->y;
  }
  flOptions = a9;
  mix = a8;
  v16 = a1(a3, a4, pco, pbo, pptlBrushOrg, a8, a9);
  if ( !v16 )
  {
    v16 = EngFillPath(pso, a4, pco, pbo, pptlBrushOrg, mix, flOptions);
  }
  v17 = -y;
  v18 = -x;
  PATHOBJ_vOffset(a4, v18, v17);
  CLIPOBJ_vOffset(pco, v18, v17);
  return v16;
}
