/*
 * XREFs of RtlUpcaseUnicodeStringToCountedOemString
 * Callers:
 *     RtlIsNameLegalDOS8Dot3
 * Callees:
 *     AllocateOrValidateCharStringBuffer
 *     NtdllpFreeStringRoutine
 *     RtlpDidUnicodeToOemWork
 *     RtlUpcaseUnicodeToOemN
 *     RtlxUnicodeStringToOemSize
 */

NTSTATUS RtlUpcaseUnicodeStringToCountedOemString(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v6; // eax
  NTSTATUS result; // eax
  unsigned __int16 *p_MaximumLength; // r13
  char **p_Buffer; // r14
  int v10; // esi
  ULONG BytesInOemString; // [rsp+98h] [rbp+20h] BYREF

  v6 = RtlxUnicodeStringToOemSize((PWCH *)SourceString) - 1;
  BytesInOemString = v6;
  if ( v6 )
  {
    if ( v6 <= 0xFFFF )
    {
      p_MaximumLength = &DestinationString->MaximumLength;
      p_Buffer = &DestinationString->Buffer;
      result = AllocateOrValidateCharStringBuffer(
                 AllocateDestinationString,
                 v6,
                 &DestinationString->Buffer,
                 &DestinationString->MaximumLength);
      if ( result >= 0 )
      {
        v10 = RtlUpcaseUnicodeToOemN(
                *p_Buffer,
                *p_MaximumLength,
                &BytesInOemString,
                SourceString->Buffer,
                SourceString->Length);
        if ( v10 >= 0 )
        {
          DestinationString->Length = BytesInOemString;
          if ( !RtlpDidUnicodeToOemWork((__int64)DestinationString, (__int64)SourceString) )
          {
            v10 = -1073741470;
          }
        }
        if ( v10 < 0 )
        {
          if ( AllocateDestinationString )
          {
            NtdllpFreeStringRoutine(*p_Buffer);
            *p_Buffer = 0LL;
            *p_MaximumLength = 0;
          }
        }
        return v10;
      }
    }
    else
    {
      return STATUS_INVALID_PARAMETER_2;
    }
  }
  else
  {
    *(_DWORD *)&DestinationString->Length = 0;
    DestinationString->Buffer = 0LL;
    return 0;
  }
  return result;
}
