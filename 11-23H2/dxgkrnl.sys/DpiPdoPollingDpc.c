/*
 * XREFs of DpiPdoPollingDpc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPdoPollingDpc(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  if ( !_InterlockedExchange(&dword_1C0140720, 1) )
  {
    IoQueueWorkItem(qword_1C0140718, DpiPdoPollingWorkItem, DelayedWorkQueue, 0LL);
  }
}
