/*
 * XREFs of RaidAdapterCancelWaitWakeIrp
 * Callers:
 *     StorPortAdapterDirectedPowerUpCompletion
 *     StorPortAdapterPoFxD0Completion
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall RaidAdapterCancelWaitWakeIrp(__int64 a1)
{
  BOOLEAN result; // al
  __int64 v3; // rcx
  _IRP *v4; // rcx

  result = 1;
  v3 = *(_QWORD *)(a1 + 4896);
  if ( v3 )
  {
    v4 = *(_IRP **)(v3 + 72);
    if ( v4 )
    {
      result = IoCancelIrp(v4);
      *(_QWORD *)(*(_QWORD *)(a1 + 4896) + 72LL) = 0LL;
    }
  }
  return result;
}
