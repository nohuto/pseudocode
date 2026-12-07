/*
 * XREFs of RaidAdapterEnableIoResourceAutoReclaim
 * Callers:
 *     RaidAdapterCompleteInitialization
 *     StorPortAdapterPowerRequiredStep1
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall RaidAdapterEnableIoResourceAutoReclaim(__int64 a1, char a2)
{
  _KTIMER *v2; // rdi
  _KDPC *Dpc; // rsi

  v2 = (_KTIMER *)(a1 + 5704);
  Dpc = (_KDPC *)(a1 + 5768);
  if ( !a2 )
  {
    KeInitializeTimer(v2);
    KeInitializeDpc(Dpc, RaidAdapterReclaimIoResourceTimerDpcRoutine, *(PVOID *)(a1 + 8));
  }
  return KeSetCoalescableTimer(v2, (LARGE_INTEGER)-18000000000LL, 0x1B7740u, 0xEA60u, Dpc);
}
