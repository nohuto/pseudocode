/*
 * XREFs of OffStrokePath
 * Callers:
 *     ?MulStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callees:
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?PATHOBJ_vOffset@@YAXPEAU_PATHOBJ@@JJ@Z
 *     _guard_dispatch_icall_nop
 *     EngStrokePath
 */

__int64 __fastcall OffStrokePath(
        __int64 (__fastcall *a1)(SURFOBJ *, struct _PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX),
        struct _POINTL *a2,
        SURFOBJ *a3,
        struct _PATHOBJ *a4,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        POINTL *a8,
        LINEATTRS *a9,
        MIX mix)
{
  LONG y; // edi
  LONG x; // ebx
  POINTL *pptlBrushOrg; // rsi
  LINEATTRS *plineattrs; // r15
  unsigned int v17; // r12d
  int v18; // edi
  int v19; // ebx
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF

  y = a2->y;
  x = a2->x;
  PATHOBJ_vOffset(a4, a2->x, y);
  CLIPOBJ_vOffset(pco, x, y);
  v21 = 0LL;
  pptlBrushOrg = a8;
  if ( a8 )
  {
    LODWORD(v21) = x + a8->x;
    pptlBrushOrg = (POINTL *)&v21;
    HIDWORD(v21) = y + a8->y;
  }
  plineattrs = a9;
  v17 = a1(a3, a4, pco, pxo, pbo, pptlBrushOrg, a9, mix);
  if ( !v17 && ((plineattrs->fl & 1) != 0 || (a4->fl & 1) != 0) )
  {
    v17 = EngStrokePath(a3, a4, pco, pxo, pbo, pptlBrushOrg, plineattrs, mix);
  }
  v18 = -y;
  v19 = -x;
  PATHOBJ_vOffset(a4, v19, v18);
  CLIPOBJ_vOffset(pco, v19, v18);
  return v17;
}
