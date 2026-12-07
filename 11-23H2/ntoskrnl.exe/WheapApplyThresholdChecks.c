/*
 * XREFs of WheapApplyThresholdChecks
 * Callers:
 *     WheaReportHwError
 * Callees:
 *     WheapGetErrorThresholdInformation
 */

char __fastcall WheapApplyThresholdChecks(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+3Ch] [rbp+14h]

  v7 = HIDWORD(a2);
  v6 = 0;
  v5 = 0;
  ++*(_DWORD *)(a1 + 84);
  WheapGetErrorThresholdInformation(a1, &v5, &v6);
  if ( v6 <= 1 )
  {
    return 0;
  }
  if ( v5
    && (signed __int64)(KeMaximumIncrement * (SharedUserData.TickCountQuad - *(_QWORD *)(a1 + 72))) / 10000000 > (unsigned __int64)v5 )
  {
    *(_DWORD *)(a1 + 80) = 1;
    *(_QWORD *)(a1 + 72) = SharedUserData.TickCountQuad;
    return 0;
  }
  v4 = *(_DWORD *)(a1 + 80) + 1;
  *(_DWORD *)(a1 + 80) = v4;
  if ( v4 < v6 )
  {
    return 0;
  }
  *(_DWORD *)(a1 + 80) = 0;
  return 1;
}
