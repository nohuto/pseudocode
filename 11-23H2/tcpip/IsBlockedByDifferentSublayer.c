/*
 * XREFs of IsBlockedByDifferentSublayer @ 0x1C0172D0C
 * Callers:
 *     FindPermittedPorts @ 0x1C00664F0 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C0172AC8 (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00DF3DA (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C0172F24 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByDifferentSublayer(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        _OWORD *a4,
        unsigned int a5,
        unsigned int a6,
        _WORD *a7)
{
  __int64 v7; // rdi
  __int64 v11; // rdx
  int v12; // r14d
  __int64 v13; // rbx
  __int128 *FilterPortRange; // rax
  __int64 v15; // r8
  int v16; // r10d
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int64 v21; // rcx
  char result; // al
  _OWORD v23[2]; // [rsp+28h] [rbp-A1h] BYREF
  _OWORD v24[2]; // [rsp+48h] [rbp-81h] BYREF
  _OWORD v25[2]; // [rsp+68h] [rbp-61h] BYREF
  _OWORD v26[3]; // [rsp+88h] [rbp-41h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-11h]
  __int128 v28; // [rsp+C8h] [rbp-1h] BYREF

  v7 = a5;
  v11 = a1;
  v12 = *(_DWORD *)(*(_QWORD *)(a3 + 8LL * a5) + 60LL);
  if ( a5 >= a6 )
    return 0;
  while ( 1 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a3 + 8 * v7) + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange(&v28, v11, a2, v13);
    v16 = *(_DWORD *)(v13 + 40);
    v17 = FilterPortRange[1];
    v18 = *FilterPortRange;
    v27 = v17;
    if ( v16 == 4097 )
    {
      v19 = a4[1];
      v24[0] = *a4;
      v24[1] = v19;
      v23[0] = v18;
      v23[1] = v17;
      if ( (unsigned __int8)IsIntersectingRange(v24, v23, v15) )
        break;
    }
    if ( v16 == 4098
      && (v20 = a4[1],
          v26[0] = *a4,
          v26[1] = v20,
          v25[0] = v18,
          v25[1] = v17,
          (unsigned __int8)IsIntersectingRange(v26, v25, v15)) )
    {
      do
      {
        v21 = *(_QWORD *)(a3 + 8 * v7);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( *(_DWORD *)(v21 + 60) == v12 && (unsigned int)v7 < a6 );
      if ( (unsigned int)v7 >= a6 )
        return 0;
      _mm_lfence();
      v12 = *(_DWORD *)(*(_QWORD *)(a3 + 8 * v7) + 60LL);
    }
    else
    {
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= a6 )
        return 0;
    }
    v11 = a1;
  }
  result = 1;
  *a7 = WORD4(v27);
  return result;
}
