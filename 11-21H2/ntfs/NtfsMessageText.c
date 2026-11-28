/*
 * XREFs of NtfsMessageText @ 0x1C01AB898
 * Callers:
 *     NtfsSpecialDispatch @ 0x1C01A7E70 (NtfsSpecialDispatch.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01AB7D0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsGetStrippedMessageText @ 0x1C020B534 (NtfsGetStrippedMessageText.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     <none>
 */

BYTE *__fastcall NtfsMessageText(ULONG MessageId)
{
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+48h] [rbp+10h] BYREF

  MessageResourceEntry = 0LL;
  if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &MessageResourceEntry) < 0 )
    return 0LL;
  else
    return MessageResourceEntry->Text;
}
