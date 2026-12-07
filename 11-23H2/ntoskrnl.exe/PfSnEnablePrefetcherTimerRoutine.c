/*
 * XREFs of PfSnEnablePrefetcherTimerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     PfSnUpdatePrefetcherFlags
 */

void __fastcall PfSnEnablePrefetcherTimerRoutine(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  PfSnUpdatePrefetcherFlags(DeferredContext[32], 0);
  ExFreePoolWithTag(DeferredContext, 0);
}
