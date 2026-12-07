/*
 * XREFs of PopPowerAggregatorHandleResumeIntent
 * Callers:
 *     PopPowerAggregatorHandleIntentUnsafe
 * Callees:
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 */

__int64 __fastcall PopPowerAggregatorHandleResumeIntent(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  bool v4; // zf
  char v6; // bp
  int v7; // ecx
  int v8; // ebx
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = *(_DWORD *)(a1 + 16) == 2;
  v10 = 0;
  if ( !v4 )
  {
    return (unsigned int)-1073700861;
  }
  v6 = *(_BYTE *)(a1 + 44);
  v7 = *(_DWORD *)(a1 + 40) - 1;
  if ( !v7 )
  {
    *(_DWORD *)a2 = 1;
    *(_BYTE *)(a2 + 24) = v6;
    return v2;
  }
  if ( v7 == 3 )
  {
    v8 = *(_DWORD *)(a1 + 48);
    PopPowerAggregatorDetermineTargetSystemPowerState(v8, v6, &v10);
    *(_DWORD *)(a2 + 28) = v10;
    *(_DWORD *)a2 = 4;
    *(_BYTE *)(a2 + 24) = v6;
    *(_DWORD *)(a2 + 32) = v8;
  }
  else
  {
    return (unsigned int)-1073700861;
  }
  return v2;
}
