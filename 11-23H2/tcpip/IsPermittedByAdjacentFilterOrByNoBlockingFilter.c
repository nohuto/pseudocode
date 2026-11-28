/*
 * XREFs of IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0172FBC
 * Callers:
 *     FindPermittedPorts @ 0x1C00664F0 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00DF3DA (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C0172F24 (IsIntersectingRange.c)
 *     IsRangeFullyContained @ 0x1C017312C (IsRangeFullyContained.c)
 */

char __fastcall IsPermittedByAdjacentFilterOrByNoBlockingFilter(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5)
{
  int v5; // edi
  __m128i v9; // xmm2
  char result; // al
  __m128i v11; // xmm3
  __int64 i; // rsi
  __int64 v13; // rbx
  __int128 *FilterPortRange; // rax
  int v15; // r10d
  __int128 v16; // xmm4
  __int128 v17; // xmm5
  __int128 v18; // xmm4
  __int128 v19; // xmm5
  _OWORD v20[2]; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v22[2]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v23[2]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v24[2]; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v25[2]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v26; // [rsp+E8h] [rbp-20h]
  __int128 v27; // [rsp+118h] [rbp+10h]
  __int128 v28; // [rsp+128h] [rbp+20h] BYREF
  __int64 v29; // [rsp+178h] [rbp+70h]

  v29 = a1;
  v5 = 0;
  v9 = *a5;
  result = 1;
  v11 = a5[1];
  if ( a4 )
  {
    while ( 2 )
    {
      for ( i = a3; ; i += 8LL )
      {
        v13 = *(_QWORD *)(*(_QWORD *)i + 24LL);
        FilterPortRange = (__int128 *)GetFilterPortRange(&v28, a1, a2, v13);
        v15 = *(_DWORD *)(v13 + 40);
        v16 = FilterPortRange[1];
        v17 = *FilterPortRange;
        v27 = v16;
        if ( v15 == 4097 )
        {
          v20[0] = v17;
          v20[1] = v16;
          v21[0] = v9;
          v21[1] = v11;
          if ( IsIntersectingRange(v21, (__int64)v20) )
            return 0;
        }
        if ( v15 == 4098 )
        {
          v22[0] = v17;
          v22[1] = v16;
          v23[0] = v9;
          v23[1] = v11;
          if ( IsIntersectingRange(v23, (__int64)v22) )
            break;
        }
        result = 1;
        if ( ++v5 >= a4 )
          return result;
        a1 = v29;
      }
      v24[0] = v19;
      v24[1] = v18;
      v25[0] = v9;
      v25[1] = v11;
      if ( !(unsigned __int8)IsRangeFullyContained(v25, v24) )
      {
        v11 = a5[1];
        v5 = 0;
        a1 = v29;
        v26 = *a5;
        v26.m128i_i16[4] = WORD4(v27) + 1;
        v9 = v26;
        continue;
      }
      break;
    }
    return 1;
  }
  return result;
}
