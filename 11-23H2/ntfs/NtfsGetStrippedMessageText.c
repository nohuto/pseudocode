/*
 * XREFs of NtfsGetStrippedMessageText @ 0x1C0214BC8
 * Callers:
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194DFC (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsBuildAttributeString @ 0x1C021128C (NtfsBuildAttributeString.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0213664 (NtfsBuildPathNameForEventLog.c)
 *     NtfsEventLogCorruption @ 0x1C0213ED0 (NtfsEventLogCorruption.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1C024A40C (NtfsPrepareBitmapCacheForKSR.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C026A5C8 (NtfsFillKSRDataOnShutdown.c)
 * Callees:
 *     NtfsMessageText @ 0x1C01A9618 (NtfsMessageText.c)
 */

__int64 __fastcall NtfsGetStrippedMessageText(ULONG MessageId, PUNICODE_STRING DestinationString)
{
  unsigned __int32 Message; // esi
  BYTE *v5; // rax
  USHORT Length; // cx
  PWCH Buffer; // r8
  WCHAR v8; // dx
  PMESSAGE_RESOURCE_ENTRY v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  Message = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &v10);
  v5 = NtfsMessageText(MessageId);
  RtlInitUnicodeString(DestinationString, (PCWSTR)v5);
  Length = DestinationString->Length;
  if ( DestinationString->Length >= 2u )
  {
    Buffer = DestinationString->Buffer;
    do
    {
      v8 = Buffer[((unsigned __int64)Length >> 1) - 1];
      if ( v8 != 13 && v8 != 10 )
        break;
      Length -= 2;
      DestinationString->Length = Length;
    }
    while ( Length >= 2u );
  }
  return Message;
}
