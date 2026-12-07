/*
 * XREFs of KiAltContextWorkQueueAddItem
 * Callers:
 *     KiMcheckAlternateReturn
 * Callees:
 *     ExInterlockedInsertTailList
 *     ExQueueWorkItem
 *     KeSetTargetProcessorDpcEx
 *     KiInsertQueueDpc
 *     WheaFlushETWEventsSelectProcessor
 */

void __fastcall KiAltContextWorkQueueAddItem(PLIST_ENTRY ListEntry)
{
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp+10h] BYREF

  ProcNumber = 0;
  if ( !ExInterlockedInsertTailList(&KiAltContextWorkQueue, ListEntry, &Lock) )
  {
    if ( KeGetCurrentIrql() <= 2u )
    {
      ExQueueWorkItem(&stru_140C40DD8, CriticalWorkQueue);
    }
    else
    {
      WheaFlushETWEventsSelectProcessor(&ProcNumber);
      KeSetTargetProcessorDpcEx((PKDPC)&stru_140C40D98, &ProcNumber);
      BYTE1(stru_140C40D98) = 2;
      KiInsertQueueDpc((ULONG_PTR)&stru_140C40D98, 0LL, 0LL, 0LL, 0);
    }
  }
}
