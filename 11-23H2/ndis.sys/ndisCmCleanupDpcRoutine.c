/*
 * XREFs of ndisCmCleanupDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ndisCmCleanupDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( !_InterlockedCompareExchange(&dword_1C00F79C0, 1, 0) )
  {
    ExQueueWorkItem(&stru_1C00F71D0, CustomPriorityWorkQueue|BackgroundWorkQueue|0x8);
  }
}
