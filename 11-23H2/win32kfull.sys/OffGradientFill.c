/*
 * XREFs of OffGradientFill
 * Callers:
 *     ?MulGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?SpGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 * Callees:
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall OffGradientFill(
        __int64 (__fastcall *a1)(__int64, struct _CLIPOBJ *, __int64, _DWORD *, unsigned int, __int64, int, __int128 *, __int64 *, int),
        struct _POINTL *a2,
        __int64 a3,
        struct _CLIPOBJ *a4,
        __int64 a5,
        _DWORD *a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        __int128 *a10,
        POINTL *a11,
        int a12)
{
  LONG y; // esi
  LONG x; // edi
  LONG v14; // edx
  _DWORD *v15; // rbx
  __int128 *v16; // r12
  POINTL *v17; // r15
  _DWORD *v18; // rax
  __int64 v19; // r14
  __int64 v20; // rcx
  unsigned int v21; // r15d
  __int64 v23; // [rsp+60h] [rbp-51h] BYREF
  __int64 v24; // [rsp+68h] [rbp-49h]
  __int64 v25; // [rsp+70h] [rbp-41h]
  struct _CLIPOBJ *v26; // [rsp+78h] [rbp-39h]
  __int64 v27; // [rsp+80h] [rbp-31h]
  __int64 (__fastcall *v28)(__int64, struct _CLIPOBJ *, __int64, _DWORD *, unsigned int, __int64, int, __int128 *, __int64 *, int); // [rsp+88h] [rbp-29h]
  __int128 v29; // [rsp+90h] [rbp-21h] BYREF

  y = a2->y;
  x = a2->x;
  v14 = a2->x;
  v15 = a6;
  v16 = a10;
  v17 = a11;
  v28 = a1;
  v25 = a5;
  v24 = a8;
  v27 = a3;
  v26 = a4;
  CLIPOBJ_vOffset(a4, v14, y);
  v29 = 0LL;
  if ( a10 )
  {
    LODWORD(v29) = x + *(_DWORD *)a10;
    DWORD2(v29) = x + *((_DWORD *)a10 + 2);
    DWORD1(v29) = y + *((_DWORD *)a10 + 1);
    v16 = &v29;
    HIDWORD(v29) = y + *((_DWORD *)a10 + 3);
  }
  v23 = 0LL;
  if ( a11 )
  {
    LODWORD(v23) = a11->x - x;
    v17 = (POINTL *)&v23;
    HIDWORD(v23) = a11->y - y;
  }
  v18 = a6;
  v19 = a7;
  if ( a7 )
  {
    v20 = a7;
    do
    {
      *v18 += x;
      v18[1] += y;
      v18 += 4;
      --v20;
    }
    while ( v20 );
  }
  v21 = v28(v27, v26, v25, a6, a7, v24, a9, v16, (__int64 *)v17, a12);
  CLIPOBJ_vOffset(v26, -x, -y);
  if ( a7 )
  {
    do
    {
      *v15 -= x;
      v15[1] -= y;
      v15 += 4;
      --v19;
    }
    while ( v19 );
  }
  return v21;
}
