/*
 * XREFs of WheaFlushETWEventsAddWorkRtn
 * Callers:
 *     WheaProcessWaitingETWEvents
 * Callees:
 *     ExQueueWorkItem
 *     KeSetTargetProcessorDpcEx
 *     KiInsertQueueDpc
 *     WheaFlushETWEventsSelectProcessor
 */

void WheaFlushETWEventsAddWorkRtn()
{
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  ProcNumber = 0;
  _InterlockedAdd(&dword_140C2CA60, 1u);
  if ( dword_140C2CA60 <= 1 )
  {
    if ( KeGetCurrentIrql() <= 2u )
    {
      ExQueueWorkItem(&stru_140C2CA40, DelayedWorkQueue);
    }
    else
    {
      WheaFlushETWEventsSelectProcessor(&ProcNumber);
      KeSetTargetProcessorDpcEx((PKDPC)&WheaFlushETWEventsDpcWorker, &ProcNumber);
      KiInsertQueueDpc((ULONG_PTR)&WheaFlushETWEventsDpcWorker, 0LL, 0LL, 0LL, 0);
    }
  }
}
