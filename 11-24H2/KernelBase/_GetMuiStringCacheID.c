/*
 * XREFs of _GetMuiStringCacheID @ 0x1800586F4
 * Callers:
 *     LoadStringByReference @ 0x180058F40 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

PWCH __fastcall GetMuiStringCacheID(PCUNICODE_STRING Source, PCUNICODE_STRING SourceString)
{
  USHORT v4; // si
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  if ( SourceString )
  {
    if ( Source )
    {
      v4 = SourceString->Length + Source->Length + 4;
      DestinationString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v4);
      if ( DestinationString.Buffer )
      {
        DestinationString.Length = 0;
        DestinationString.MaximumLength = v4;
        RtlCopyUnicodeString(&DestinationString, SourceString);
        if ( RtlAppendUnicodeToString(&DestinationString, L",") >= 0
          && RtlAppendUnicodeStringToString(&DestinationString, Source) >= 0 )
        {
          return DestinationString.Buffer;
        }
        if ( DestinationString.Buffer )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      }
    }
  }
  return 0LL;
}
