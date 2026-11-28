/*
 * XREFs of IsBlockedByHigherWeightFilter @ 0x1C01721E0
 * Callers:
 *     FindPermittedPorts @ 0x1C0065D80 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C0171E58 (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00DE69A (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C01722B4 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByHigherWeightFilter(__int64 a1, __int16 a2, __int64 a3, _OWORD *a4, int a5, _WORD *a6)
{
  __int64 v11; // rbx
  __int128 *FilterPortRange; // rax
  __int64 v13; // r8
  bool v14; // zf
  __int128 v15; // xmm0
  __int128 v16; // xmm2
  __int128 v17; // xmm1
  _OWORD v19[2]; // [rsp+20h] [rbp-98h] BYREF
  _OWORD v20[3]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v21; // [rsp+70h] [rbp-48h]
  __int128 v22; // [rsp+80h] [rbp-38h] BYREF

  while ( 1 )
  {
    if ( !a5 )
      return 0;
    v11 = *(_QWORD *)(*(_QWORD *)(a3 + 8LL * (unsigned int)--a5) + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange(&v22, a1, a2, v11);
    v14 = *(_DWORD *)(v11 + 40) == 4097;
    v15 = FilterPortRange[1];
    v16 = *FilterPortRange;
    v21 = v15;
    if ( v14 )
    {
      v17 = a4[1];
      v19[1] = v15;
      v20[0] = *a4;
      v19[0] = v16;
      v20[1] = v17;
      if ( (unsigned __int8)IsIntersectingRange(v20, v19, v13) )
        break;
    }
  }
  *a6 = WORD4(v21);
  return 1;
}
