/*
 * XREFs of sub_1C001FA40 @ 0x1C001FA40
 * Callers:
 *     sub_1C0001C48 @ 0x1C0001C48 (sub_1C0001C48.c)
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C0011800 @ 0x1C0011800 (sub_1C0011800.c)
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C0013F90 @ 0x1C0013F90 (sub_1C0013F90.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C001A500 @ 0x1C001A500 (sub_1C001A500.c)
 *     sub_1C001DF5C @ 0x1C001DF5C (sub_1C001DF5C.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 *     sub_1C0028E6C @ 0x1C0028E6C (sub_1C0028E6C.c)
 *     sub_1C0028FB4 @ 0x1C0028FB4 (sub_1C0028FB4.c)
 *     sub_1C0029104 @ 0x1C0029104 (sub_1C0029104.c)
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 *     sub_1C002C87C @ 0x1C002C87C (sub_1C002C87C.c)
 *     sub_1C002CA14 @ 0x1C002CA14 (sub_1C002CA14.c)
 *     sub_1C002CB44 @ 0x1C002CB44 (sub_1C002CB44.c)
 *     sub_1C002CE64 @ 0x1C002CE64 (sub_1C002CE64.c)
 *     sub_1C002CFA8 @ 0x1C002CFA8 (sub_1C002CFA8.c)
 *     sub_1C002D5F0 @ 0x1C002D5F0 (sub_1C002D5F0.c)
 *     sub_1C002DE30 @ 0x1C002DE30 (sub_1C002DE30.c)
 *     sub_1C00345C4 @ 0x1C00345C4 (sub_1C00345C4.c)
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 *     sub_1C0034F78 @ 0x1C0034F78 (sub_1C0034F78.c)
 *     sub_1C003C230 @ 0x1C003C230 (sub_1C003C230.c)
 *     sub_1C003E710 @ 0x1C003E710 (sub_1C003E710.c)
 *     sub_1C003E8C0 @ 0x1C003E8C0 (sub_1C003E8C0.c)
 *     sub_1C0042700 @ 0x1C0042700 (sub_1C0042700.c)
 *     sub_1C0042C74 @ 0x1C0042C74 (sub_1C0042C74.c)
 *     sub_1C0051010 @ 0x1C0051010 (sub_1C0051010.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001FA40(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  __m128 *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( a3 >= 0x40 )
  {
    if ( (byte_1C0049500 & 2) != 0 && a3 >= 0x320 )
      return sub_1C001FB80();
    *(__m128 *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = (__m128 *)&a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)&a1[a3 - 16];
    *(__m128 *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)&a1[v11] = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_9;
  if ( a3 < 4 )
  {
    if ( a3 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}
