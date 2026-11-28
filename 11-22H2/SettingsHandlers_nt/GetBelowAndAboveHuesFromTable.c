/*
 * XREFs of GetBelowAndAboveHuesFromTable @ 0x18024C078
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18024BDEC (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBelowAndAboveHuesFromTable(float a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  float *v4; // rcx
  int v5; // r9d
  __int64 i; // rbx
  float v8; // xmm2_4
  int v9; // edi
  __int64 v10; // r10
  int v11; // r11d
  __int64 v12; // rax
  float v13; // xmm0_4
  int v14; // esi
  __int64 v15; // xmm0_8
  __int64 v16; // rcx
  _UNKNOWN *retaddr; // [rsp+8h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = (float *)&xmmword_180322F20 + 2;
  v5 = 0;
  for ( i = 1LL; ; ++i )
  {
    if ( (__int64)v4 >= (__int64)flt_1803236A8 )
      return result;
    if ( *v4 < 0.15000001 )
    {
      v9 = v5 + 1;
      goto LABEL_20;
    }
    v8 = *(v4 - 1);
    if ( a1 == v8 )
    {
      result = v5;
      v16 = 5LL * v5;
      *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180322F20 + 40 * v5);
      *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180322F20 + 40 * v5 + 16);
      v15 = *((_QWORD *)&xmmword_180322F20 + 5 * v5 + 4);
LABEL_23:
      *(_QWORD *)(a2 + 32) = v15;
      *(_OWORD *)a3 = *(__int128 *)((char *)&xmmword_180322F20 + 8 * v16);
      *(_OWORD *)(a3 + 16) = *(__int128 *)((char *)&xmmword_180322F20 + 8 * v16 + 16);
      *(_QWORD *)(a3 + 32) = *((_QWORD *)&xmmword_180322F20 + v16 + 4);
      return result;
    }
    v9 = v5 + 1;
    v10 = i;
    v11 = v5 + 1;
    if ( i >= 48 )
      break;
    if ( v4[9] > a1 && a1 > v8 )
    {
      result = v5;
      *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180322F20 + 40 * v5);
      *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180322F20 + 40 * v5 + 16);
      v15 = *((_QWORD *)&xmmword_180322F20 + 5 * v5 + 4);
      v16 = 5LL * v9;
      goto LABEL_23;
    }
    while ( 1 )
    {
      result = 5 * v10;
      if ( *((float *)&xmmword_180322F20 + 10 * v10 + 2) >= 0.15000001
        && *((float *)&xmmword_180322F20 + 10 * v10 + 1) != v8 )
      {
        break;
      }
      v12 = v10 + 1;
      v13 = 0.0;
      v14 = v11 + 1;
      if ( v10 + 1 >= 48 )
        v13 = FLOAT_1_0;
      v10 = 0LL;
      if ( v12 < 48 )
        v10 = v12;
      v11 = 0;
      if ( v12 < 48 )
        v11 = v14;
      if ( a1 > v8 && (float)(v13 + *((float *)&xmmword_180322F20 + 10 * v10 + 1)) > a1 )
      {
        result = v11;
        *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180322F20 + 40 * v5);
        *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180322F20 + 40 * v5 + 16);
        v15 = *((_QWORD *)&xmmword_180322F20 + 5 * v5 + 4);
        v16 = 5LL * v11;
        goto LABEL_23;
      }
    }
LABEL_20:
    v4 += 10;
    v5 = v9;
  }
  result = v5;
  *(_OWORD *)a2 = *(__int128 *)((char *)&xmmword_180322F20 + 40 * v5);
  *(_OWORD *)(a2 + 16) = *(__int128 *)((char *)&xmmword_180322F20 + 40 * v5 + 16);
  *(_QWORD *)(a2 + 32) = *((_QWORD *)&xmmword_180322F20 + 5 * v5 + 4);
  *(_OWORD *)a3 = xmmword_180322F20;
  *(_OWORD *)(a3 + 16) = xmmword_180322F30;
  *(_QWORD *)(a3 + 32) = 0x3E7C7E283EBE4CF9LL;
  return result;
}
