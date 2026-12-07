/*
 * XREFs of RtlUnicodeStringToUTF8String
 * Callers:
 *     <none>
 * Callees:
 *     CountUnicodeToUTF8
 *     ExFreePool
 *     ExpAllocateStringRoutine
 *     RtlUnicodeToUTF8N
 */

NTSTATUS RtlUnicodeStringToUTF8String(
        PUTF8_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  unsigned int Length; // edx
  char v7; // r14
  NTSTATUS result; // eax
  ULONG v9; // ebx
  char *StringRoutine; // rax
  unsigned __int16 *p_MaximumLength; // rsi
  ULONG MaximumLength; // ecx
  int v13; // ebx
  unsigned __int16 v14; // r8
  ULONG UTF8StringActualByteCount; // [rsp+68h] [rbp+10h] BYREF

  Length = SourceString->Length;
  UTF8StringActualByteCount = 0;
  v7 = 0;
  result = CountUnicodeToUTF8((unsigned int *)SourceString->Buffer, Length, &UTF8StringActualByteCount);
  if ( result >= 0 )
  {
    v9 = UTF8StringActualByteCount + 1;
    UTF8StringActualByteCount = v9;
    if ( v9 > 0xFFFF )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    if ( AllocateDestinationString )
    {
      StringRoutine = (char *)ExpAllocateStringRoutine(v9);
      DestinationString->Buffer = StringRoutine;
      if ( !StringRoutine )
      {
        return STATUS_NO_MEMORY;
      }
      p_MaximumLength = &DestinationString->MaximumLength;
      LOWORD(MaximumLength) = v9;
      DestinationString->MaximumLength = v9;
    }
    else
    {
      p_MaximumLength = &DestinationString->MaximumLength;
      MaximumLength = DestinationString->MaximumLength;
      if ( v9 > MaximumLength )
      {
        if ( !(_WORD)MaximumLength )
        {
          return STATUS_BUFFER_OVERFLOW;
        }
        v7 = 1;
      }
    }
    v13 = RtlUnicodeToUTF8N(
            DestinationString->Buffer,
            (unsigned __int16)MaximumLength - 1,
            &UTF8StringActualByteCount,
            SourceString->Buffer,
            SourceString->Length);
    if ( v13 < 0 )
    {
      if ( AllocateDestinationString )
      {
        ExFreePool(DestinationString->Buffer);
        DestinationString->Buffer = 0LL;
        *p_MaximumLength = 0;
      }
    }
    else
    {
      v14 = UTF8StringActualByteCount;
      DestinationString->Buffer[UTF8StringActualByteCount] = 0;
      DestinationString->Length = v14;
      if ( v7 )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
    }
    return v13;
  }
  return result;
}
