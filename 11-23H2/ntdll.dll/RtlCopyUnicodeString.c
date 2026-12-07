/*
 * XREFs of RtlCopyUnicodeString
 * Callers:
 *     AvrfMiniLoadDll
 *     EtwpQueryUmLogger
 *     LdrGetDllDirectory
 *     LdrGetDllFullName
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpSearchPath
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlCanonicalizeDomainName
 *     RtlpComputeLangListCheckSum
 * Callees:
 *     memmove
 */

void RtlCopyUnicodeString(PCUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  unsigned int Length; // r8d
  unsigned int MaximumLength; // eax
  wchar_t *Buffer; // rsi
  wchar_t *v6; // rdx
  unsigned __int64 v7; // rbx

  if ( SourceString )
  {
    Length = SourceString->Length;
    MaximumLength = DestinationString->MaximumLength;
    Buffer = DestinationString->Buffer;
    v6 = SourceString->Buffer;
    if ( (unsigned __int16)Length <= (unsigned __int16)MaximumLength )
    {
      MaximumLength = Length;
    }
    v7 = MaximumLength;
    DestinationString->Length = MaximumLength;
    memmove(Buffer, v6, MaximumLength);
    if ( (unsigned __int64)DestinationString->Length + 2 <= DestinationString->MaximumLength )
    {
      Buffer[v7 >> 1] = 0;
    }
  }
  else
  {
    DestinationString->Length = 0;
  }
}
