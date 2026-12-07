/*
 * XREFs of RtlDowncaseUnicodeString
 * Callers:
 *     DifRtlDowncaseUnicodeStringWrapper
 *     ExpKdPullRemoteFileForUser
 * Callees:
 *     AllocateOrValidateUnicodeStringBuffer
 *     ExFreePool
 *     NLS_DOWNCASE
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall RtlDowncaseUnicodeString(
        PUNICODE_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  __int64 v5; // rbx
  __int64 v6; // r15
  unsigned __int16 *v7; // rdx
  char v8; // r10
  NTSTATUS result; // eax
  unsigned int v10; // r11d

  v5 = 0LL;
  if ( AllocateDestinationString || SourceString->Length )
  {
    v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 155);
    result = AllocateOrValidateUnicodeStringBuffer(
               v8,
               *v7,
               &DestinationString->Buffer,
               &DestinationString->MaximumLength);
    if ( result < 0 )
    {
      return result;
    }
    v10 = SourceString->Length >> 1;
    while ( (unsigned int)v5 < v10 )
    {
      DestinationString->Buffer[v5] = NLS_DOWNCASE(v6, SourceString->Buffer[v5]);
      v5 = (unsigned int)(v5 + 1);
    }
    DestinationString->Length = SourceString->Length;
  }
  else
  {
    DestinationString->Length = 0;
  }
  return 0;
}
