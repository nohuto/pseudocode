/*
 * XREFs of DbgUnicodeStringToAnsiString
 * Callers:
 *     DbgLoadImageSymbolsUnicode
 *     DbgUnLoadImageSymbolsUnicode
 *     MiLoadUserSymbols
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlUnicodeStringToAnsiString
 *     RtlxUnicodeStringToOemSize
 */

__int64 __fastcall DbgUnicodeStringToAnsiString(PANSI_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  ULONG v4; // eax
  char *Pool2; // rax

  v4 = RtlxUnicodeStringToOemSize(SourceString);
  if ( v4 <= 0xFFFF )
  {
    DestinationString->MaximumLength = v4;
    DestinationString->Length = v4 - 1;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'dLmM');
    DestinationString->Buffer = Pool2;
    if ( Pool2 )
    {
      if ( RtlUnicodeStringToAnsiString(DestinationString, SourceString, 0) >= 0 )
      {
        return 1LL;
      }
      ExFreePoolWithTag(DestinationString->Buffer, 0);
    }
  }
  return 0LL;
}
