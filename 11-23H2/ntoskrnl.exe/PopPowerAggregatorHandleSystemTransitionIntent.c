/*
 * XREFs of PopPowerAggregatorHandleSystemTransitionIntent
 * Callers:
 *     PopPowerAggregatorHandleIntentUnsafe
 * Callees:
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 */

__int64 __fastcall PopPowerAggregatorHandleSystemTransitionIntent(__int64 a1, __int64 a2, int a3, int *a4)
{
  int v5; // edi
  bool v6; // si
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  if ( *(_DWORD *)(a1 + 16) == 3 )
  {
    return 3221266435LL;
  }
  v5 = *a4;
  v6 = a3 == 10;
  result = PopPowerAggregatorDetermineTargetSystemPowerState(*a4, a3 == 10, &v8);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a2 + 28) = v8;
    result = 0LL;
    *(_DWORD *)a2 = 4;
    *(_BYTE *)(a2 + 24) = v6;
    *(_DWORD *)(a2 + 32) = v5;
  }
  return result;
}
