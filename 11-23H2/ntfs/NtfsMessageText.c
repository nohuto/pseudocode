/*
 * XREFs of NtfsMessageText @ 0x1C01A9618
 * Callers:
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01A9550 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA30 (NtfsSpecialDispatch.c)
 *     NtfsGetStrippedMessageText @ 0x1C0214BC8 (NtfsGetStrippedMessageText.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F220 (NtfsIoPerfLogFileObjectInfo.c)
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
