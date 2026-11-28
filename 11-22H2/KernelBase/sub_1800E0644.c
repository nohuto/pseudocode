/*
 * XREFs of sub_1800E0644 @ 0x1800E0644
 * Callers:
 *     sub_1800E2DEC @ 0x1800E2DEC (sub_1800E2DEC.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_1800BC45C @ 0x1800BC45C (sub_1800BC45C.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800DFC84 @ 0x1800DFC84 (sub_1800DFC84.c)
 *     sub_1800E4BC8 @ 0x1800E4BC8 (sub_1800E4BC8.c)
 */

void __fastcall sub_1800E0644(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v6; // xmm0
  unsigned int v7; // r8d
  __int128 v8; // xmm0
  __int64 v9; // rdx
  __int128 v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+44h] [rbp-1Ch]
  int v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+58h] [rbp-8h]
  int v16; // [rsp+5Ch] [rbp-4h]
  void *v17; // [rsp+78h] [rbp+18h] BYREF
  void *v18; // [rsp+88h] [rbp+28h] BYREF

  if ( (*(_DWORD *)a2)-- == 1 )
  {
    if ( (*(_DWORD *)(a2 + 60) & 0x100) == 0 && (*(_BYTE *)(a2 + 40) & 1) == 0 )
    {
      if ( a3 )
      {
        --*(_DWORD *)(a3 + 4);
        sub_1800E4BC8(a1, a2, a3, 0LL);
      }
      else
      {
        v6 = *(_OWORD *)(a2 + 12);
        v7 = *(_DWORD *)(a2 + 8);
        v17 = 0LL;
        v10 = v6;
        sub_1800D8B7C(a1, &v18, v7, (__int64)&v10, (__int64 *)&v17, (_DWORD *)(a2 + 60));
        v8 = *(_OWORD *)(a2 + 12);
        v9 = *(unsigned int *)(a2 + 8);
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0LL;
        v15 = 0;
        v16 = 0;
        v10 = v8;
        if ( sub_1800DFC84(a1, v9, &v10, (__int64)&v11) )
        {
          --v12;
          sub_1800E4BC8(a1, a2, &v11, 0LL);
        }
        sub_180041AB4(&v18);
        if ( v17 )
          sub_1800681C8(v17);
      }
    }
    sub_1800BC45C(a2, a1 + 8);
  }
}
