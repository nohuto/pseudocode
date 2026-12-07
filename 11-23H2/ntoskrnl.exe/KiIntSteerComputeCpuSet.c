/*
 * XREFs of KiIntSteerComputeCpuSet
 * Callers:
 *     KiIntSteerAssignCpuSet
 *     KiIntSteerCalculateDistribution
 * Callees:
 *     KiComputeCpuSetAffinityMask
 *     KiIntSteerVerifyDestination
 */

__int64 __fastcall KiIntSteerComputeCpuSet(__int64 a1)
{
  int v1; // r8d
  unsigned __int64 v2; // r9
  __int64 v4; // rax
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // r9
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 144);
  v2 = *(_QWORD *)(a1 + 136);
  v9 = 0LL;
  v4 = KiComputeCpuSetAffinityMask(0LL, (ULONGLONG *)(a1 + 152), v1, v2, 0LL);
  v6 = KiIntSteerVerifyDestination(a1, (__int64)&v9, v5, v4, v4);
  if ( v6 >= 0 )
  {
    *(_WORD *)(a1 + 184) = WORD4(v9);
    result = 0LL;
    *(_QWORD *)(a1 + 176) = v7;
  }
  else
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    return (v6 >> 31) & 0xC0000001;
  }
  return result;
}
