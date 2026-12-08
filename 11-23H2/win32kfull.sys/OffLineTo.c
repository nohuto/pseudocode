/*
 * XREFs of OffLineTo
 * Callers:
 *     ?MulLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?SpLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callees:
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngLineTo
 */

__int64 __fastcall OffLineTo(
        __int64 (__fastcall *a1)(SURFOBJ *, struct _CLIPOBJ *, BRUSHOBJ *, _QWORD, int, int, int, RECTL *, MIX),
        struct _POINTL *a2,
        SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        BRUSHOBJ *a5,
        int a6,
        int a7,
        int a8,
        LONG a9,
        RECTL *a10,
        MIX mix)
{
  LONG y; // edi
  LONG x; // ebx
  RECTL *prclBounds; // rsi
  int v16; // edx
  unsigned int v17; // r15d
  unsigned int v18; // ebp
  __int128 v22; // [rsp+68h] [rbp-60h] BYREF
  LONG y2; // [rsp+110h] [rbp+48h]

  y = a2->y;
  x = a2->x;
  prclBounds = a10;
  CLIPOBJ_vOffset(a4, a2->x, y);
  v16 = y + a9;
  v17 = x + a6;
  y2 = y + a9;
  v22 = 0LL;
  if ( a10 )
  {
    LODWORD(v22) = x + a10->left;
    DWORD2(v22) = x + a10->right;
    DWORD1(v22) = y + a10->top;
    prclBounds = (RECTL *)&v22;
    HIDWORD(v22) = y + a10->bottom;
  }
  v18 = a1(a3, a4, a5, v17, y + a7, x + a8, v16, prclBounds, mix);
  if ( !v18 )
  {
    v18 = EngLineTo(a3, a4, a5, v17, y + a7, x + a8, y2, prclBounds, mix);
  }
  CLIPOBJ_vOffset(a4, -x, -y);
  return v18;
}
