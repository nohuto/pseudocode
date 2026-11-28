/*
 * XREFs of sub_1C0011D00 @ 0x1C0011D00
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 * Callees:
 *     sub_1C0012008 @ 0x1C0012008 (sub_1C0012008.c)
 *     sub_1C0012818 @ 0x1C0012818 (sub_1C0012818.c)
 *     sub_1C0012E68 @ 0x1C0012E68 (sub_1C0012E68.c)
 *     sub_1C0012F58 @ 0x1C0012F58 (sub_1C0012F58.c)
 *     sub_1C0013008 @ 0x1C0013008 (sub_1C0013008.c)
 *     sub_1C001E860 @ 0x1C001E860 (sub_1C001E860.c)
 */

__int64 __fastcall sub_1C0011D00(__int64 a1, int a2, _DWORD *a3)
{
  _DWORD *v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rcx
  _DWORD *v12; // rdx
  int v13; // eax
  unsigned int v14; // eax

  if ( a3[4] != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a3, 0x50456368uLL, 0LL);
  v6 = *(_DWORD **)(a1 + 64);
  if ( *v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v6, 0x4F444648uLL, 0LL);
  sub_1C0012E68(a1, a3, 2LL);
  v8 = (unsigned int)a3[19];
  v9 = a3[24];
  if ( !(_DWORD)v8 )
    goto LABEL_10;
  v8 = (unsigned int)(v8 - 1);
  if ( !(_DWORD)v8 )
    goto LABEL_10;
  v10 = (unsigned int)(v8 - 1);
  if ( !(_DWORD)v10 )
  {
    v12 = a3;
    goto LABEL_17;
  }
  v10 = (unsigned int)(v10 - 1);
  if ( !(_DWORD)v10 )
  {
    v12 = a3;
    if ( (a3[8] & 2) == 0 )
    {
      sub_1C0012F58(v6, a3, 2LL, v7);
      v13 = sub_1C0012818(v6);
      a3[19] = 0;
      a3[21] = v13;
      a3[20] = 2;
      sub_1C0012008(a1, a3);
      sub_1C0013008(v6);
      v14 = 8;
      if ( a2 != 8 )
        v14 = 5;
      a3[24] = v14;
      return v14;
    }
LABEL_17:
    a3[19] = 2;
    a3[20] = 2;
    sub_1C001E860(v10, v12, 2LL);
    v9 = 6;
    a3[24] = 6;
    return v9;
  }
  v8 = (unsigned int)(v10 - 1);
  if ( (unsigned int)v8 <= 1 )
LABEL_10:
    sub_1C001E860(v8, a3, 2LL);
  return v9;
}
