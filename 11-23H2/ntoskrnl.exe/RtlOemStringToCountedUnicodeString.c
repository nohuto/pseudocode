/*
 * XREFs of RtlOemStringToCountedUnicodeString
 * Callers:
 *     DifRtlOemStringToCountedUnicodeStringWrapper
 * Callees:
 *     AllocateOrValidateUnicodeStringBuffer
 *     ExFreePool
 *     RtlOemToUnicodeN
 *     RtlxOemStringToUnicodeSize
 */

NTSTATUS __stdcall RtlOemStringToCountedUnicodeString(
        PUNICODE_STRING DestinationString,
        PCOEM_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v6; // eax
  unsigned __int16 *p_MaximumLength; // r12
  wchar_t **p_Buffer; // r14
  NTSTATUS result; // eax
  int v10; // esi
  ULONG BytesInUnicodeString; // [rsp+88h] [rbp+20h] BYREF

  v6 = RtlxOemStringToUnicodeSize(SourceString) - 2;
  BytesInUnicodeString = v6;
  if ( v6 )
  {
    if ( v6 > 0xFFFE )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    else
    {
      p_MaximumLength = &DestinationString->MaximumLength;
      p_Buffer = &DestinationString->Buffer;
      result = AllocateOrValidateUnicodeStringBuffer(
                 AllocateDestinationString,
                 v6,
                 &DestinationString->Buffer,
                 &DestinationString->MaximumLength);
      if ( result >= 0 )
      {
        v10 = RtlOemToUnicodeN(
                *p_Buffer,
                *p_MaximumLength,
                &BytesInUnicodeString,
                SourceString->Buffer,
                SourceString->Length);
        if ( v10 < 0 )
        {
          if ( AllocateDestinationString )
          {
            ExFreePool(*p_Buffer);
            *p_Buffer = 0LL;
            *p_MaximumLength = 0;
          }
        }
        else
        {
          DestinationString->Length = BytesInUnicodeString;
        }
        return v10;
      }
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
