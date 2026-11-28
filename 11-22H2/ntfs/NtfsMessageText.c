/*
 * XREFs of NtfsMessageText @ 0x1C01A9648
 * Callers:
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01A9580 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA60 (NtfsSpecialDispatch.c)
 *     NtfsGetStrippedMessageText @ 0x1C0214DC8 (NtfsGetStrippedMessageText.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F420 (NtfsIoPerfLogFileObjectInfo.c)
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
