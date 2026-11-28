/*
 * XREFs of NtfsFormatMessageV @ 0x1C0214BE0
 * Callers:
 *     NtfsFormatMessage @ 0x1C0214BB4 (NtfsFormatMessage.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsFormatMessageV(
        ULONG MessageId,
        PWSTR Buffer,
        ULONG BufferSize,
        PULONG ReturnLength,
        va_list *Arguments)
{
  int result; // eax
  PMESSAGE_RESOURCE_ENTRY v9; // [rsp+50h] [rbp-18h] BYREF

  v9 = 0LL;
  result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &v9);
  if ( result >= 0 )
    return RtlFormatMessage((PWSTR)v9->Text, 0, 0, 0, 0, Arguments, Buffer, BufferSize, ReturnLength);
  return result;
}
