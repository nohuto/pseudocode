/*
 * XREFs of IsBlockedByHigherWeightFilter @ 0x1C0163B88
 * Callers:
 *     FindPermittedPorts @ 0x1C005CBD0 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C0163800 (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00609B4 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C0163C5C (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByHigherWeightFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        _WORD *a6)
{
  __int64 v11; // rbx
  __int128 *FilterPortRange; // rax
  bool v13; // zf
  __int128 v14; // xmm0
  __int128 v15; // xmm2
  __int128 v16; // xmm1
  _OWORD v18[2]; // [rsp+20h] [rbp-98h] BYREF
  _OWORD v19[3]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v20; // [rsp+70h] [rbp-48h]
  __int128 v21; // [rsp+80h] [rbp-38h] BYREF

  while ( 1 )
  {
    if ( !a5 )
      return 0;
    v11 = *(_QWORD *)(*(_QWORD *)(a3 + 8LL * (unsigned int)--a5) + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange(&v21, a1, a2, v11);
    v13 = *(_DWORD *)(v11 + 40) == 4097;
    v14 = FilterPortRange[1];
    v15 = *FilterPortRange;
    v20 = v14;
    if ( v13 )
    {
      v16 = a4[1];
      v18[1] = v14;
      v19[0] = *a4;
      v18[0] = v15;
      v19[1] = v16;
      if ( (unsigned __int8)IsIntersectingRange(v19, v18) )
        break;
    }
  }
  *a6 = WORD4(v20);
  return 1;
}
