/*
 * XREFs of OffTextOut
 * Callers:
 *     ?MulTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?SpTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?STROBJ_vOffset@@YAXPEAU_STROBJ@@JJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall OffTextOut(
        __int64 (__fastcall *a1)(__int64, struct _STROBJ *, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int64, __int64, __int64, int),
        struct _POINTL *a2,
        __int64 a3,
        struct _STROBJ *a4,
        __int64 a5,
        struct _CLIPOBJ *a6,
        __int64 a7,
        __int128 *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int128 *v12; // rbx
  LONG x; // edi
  LONG y; // esi
  int v18; // esi
  int v19; // edi
  unsigned int v20; // ebx
  __int128 v22; // [rsp+80h] [rbp-68h] BYREF

  v12 = a8;
  x = a2->x;
  y = a2->y;
  v22 = 0LL;
  if ( a8 )
  {
    LODWORD(v22) = x + *(_DWORD *)a8;
    DWORD2(v22) = x + *((_DWORD *)a8 + 2);
    DWORD1(v22) = y + *((_DWORD *)a8 + 1);
    v12 = &v22;
    HIDWORD(v22) = y + *((_DWORD *)a8 + 3);
  }
  STROBJ_vOffset(a4, x, y);
  CLIPOBJ_vOffset(a6, x, y);
  v18 = -y;
  v19 = -x;
  v20 = a1(a3, a4, a5, a6, a7, v12, a9, a10, a11, a12);
  STROBJ_vOffset(a4, v19, v18);
  CLIPOBJ_vOffset(a6, v19, v18);
  return v20;
}
