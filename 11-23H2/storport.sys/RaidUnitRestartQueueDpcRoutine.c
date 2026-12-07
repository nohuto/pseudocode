/*
 * XREFs of RaidUnitRestartQueueDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidRestartIoQueue
 */

void __fastcall RaidUnitRestartQueueDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  RaidRestartIoQueue(DeferredContext[8], 0);
}
