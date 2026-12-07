/*
 * XREFs of RtlUpcaseUnicodeString
 * Callers:
 *     RtlCreateServiceSid
 *     RtlCreateVirtualAccountSid
 *     RtlDeriveCapabilitySidsFromName
 *     RtlpComputeLangListCheckSum
 * Callees:
 *     AllocateOrValidateUnicodeStringBuffer
 *     NtdllpFreeStringRoutine
 */

NTSTATUS RtlUpcaseUnicodeString(
        PUNICODE_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  __int64 v5; // rsi
  NTSTATUS result; // eax
  unsigned int v7; // r10d
  unsigned int i; // r9d
  unsigned int v9; // r8d

  if ( AllocateDestinationString || SourceString->Length )
  {
    v5 = qword_180184808;
    result = AllocateOrValidateUnicodeStringBuffer(
               AllocateDestinationString,
               SourceString->Length,
               &DestinationString->Buffer,
               &DestinationString->MaximumLength);
    if ( result < 0 )
    {
      return result;
    }
    v7 = SourceString->Length >> 1;
    for ( i = 0; i < v7; ++i )
    {
      v9 = SourceString->Buffer[i];
      if ( v9 >= 0x61 )
      {
        if ( v9 <= 0x7A )
        {
          LOWORD(v9) = v9 - 32;
        }
        else if ( v5 )
        {
          if ( (unsigned __int16)v9 >= 0xC0u )
          {
            LOWORD(v9) = *(_WORD *)(v5
                                  + 2LL
                                  * ((v9 & 0xF)
                                   + *(unsigned __int16 *)(v5
                                                         + 2LL
                                                         * (((unsigned __int8)v9 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(v5
                                                                                              + 2
                                                                                              * ((unsigned __int64)v9 >> 8))))))
                       + v9;
          }
        }
      }
      DestinationString->Buffer[i] = v9;
    }
    DestinationString->Length = SourceString->Length;
  }
  else
  {
    DestinationString->Length = 0;
  }
  return 0;
}
