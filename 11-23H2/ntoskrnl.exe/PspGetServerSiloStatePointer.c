/*
 * XREFs of PspGetServerSiloStatePointer
 * Callers:
 *     PspMarkServerSiloAsTerminating
 *     PspNotifyServerSiloCreation
 *     PspNotifyServerSiloTermination
 *     PsStartSiloMonitor
 *     PsUnregisterSiloMonitor
 * Callees:
 *     <none>
 */

__int64 __fastcall PspGetServerSiloStatePointer(__int64 a1)
{
  return *(_QWORD *)(a1 + 1488) + 1304LL;
}
