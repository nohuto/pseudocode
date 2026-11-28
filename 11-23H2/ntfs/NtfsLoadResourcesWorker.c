/*
 * XREFs of NtfsLoadResourcesWorker @ 0x1C01C3CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG NtfsLoadResourcesWorker()
{
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+48h] [rbp+10h] BYREF

  MessageResourceEntry = 0LL;
  if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &MessageResourceEntry) >= 0 )
    byte_1C00A8755 = 1;
  return KeSetEvent(&Event, 0, 0);
}
