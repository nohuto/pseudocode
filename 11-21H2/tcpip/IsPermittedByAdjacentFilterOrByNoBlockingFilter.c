/*
 * XREFs of IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0163CF4
 * Callers:
 *     FindPermittedPorts @ 0x1C005CBD0 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00609B4 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C0163C5C (IsIntersectingRange.c)
 *     IsRangeFullyContained @ 0x1C0163E54 (IsRangeFullyContained.c)
 */

char __fastcall IsPermittedByAdjacentFilterOrByNoBlockingFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5)
{
  __m128i i; // xmm2
  __m128i v9; // xmm3
  int v10; // edi
  __int64 j; // rsi
  __int64 v12; // rbx
  __int128 *FilterPortRange; // rax
  int v14; // r10d
  __int128 v15; // xmm4
  __int128 v16; // xmm5
  __int128 v17; // xmm4
  __int128 v18; // xmm5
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
  for ( i = *a5; ; i = v26 )
  {
    v9 = a5[1];
    v10 = 0;
    if ( !a4 )
      break;
    for ( j = a3; ; j += 8LL )
    {
      v12 = *(_QWORD *)(*(_QWORD *)j + 24LL);
      FilterPortRange = (__int128 *)GetFilterPortRange(&v28, a1, a2, v12);
      v14 = *(_DWORD *)(v12 + 40);
      v15 = FilterPortRange[1];
      v16 = *FilterPortRange;
      v27 = v15;
      if ( v14 == 4097 )
      {
        v20[0] = v16;
        v20[1] = v15;
        v21[0] = i;
        v21[1] = v9;
        if ( IsIntersectingRange(v21, (__int64)v20) )
          return 0;
      }
      if ( v14 == 4098 )
      {
        v22[0] = v16;
        v22[1] = v15;
        v23[0] = i;
        v23[1] = v9;
        if ( IsIntersectingRange(v23, (__int64)v22) )
          break;
      }
      if ( ++v10 >= a4 )
        return 1;
      a1 = v29;
    }
    v24[0] = v18;
    v24[1] = v17;
    v25[0] = i;
    v25[1] = v9;
    if ( (unsigned __int8)IsRangeFullyContained(v25, v24) )
      return 1;
    a1 = v29;
    v26 = *a5;
    v26.m128i_i16[4] = WORD4(v27) + 1;
  }
  return 1;
}
