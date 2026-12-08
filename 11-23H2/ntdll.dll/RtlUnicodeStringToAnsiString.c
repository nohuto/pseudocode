/*
 * XREFs of RtlUnicodeStringToAnsiString
 * Callers:
 *     GetModuleFullPathName
 *     LdrpGetModuleName
 * Callees:
 *     NtdllpAllocateStringRoutine
 *     NtdllpFreeStringRoutine
 *     RtlpIsUtf8Process
 *     RtlUnicodeToCustomCPN
 *     RtlUnicodeToMultiByteSize
 */

NTSTATUS __stdcall RtlUnicodeStringToAnsiString(
        PANSI_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  NTSTATUS v5; // ebx
  char v6; // r12
  ULONG v7; // edi
  ULONG MaximumLength; // eax
  ULONG BytesInUnicodeString; // edx
  ULONG v10; // r8d
  WCHAR *UnicodeString; // r9
  CHAR *v12; // r10
  _CPTABLEINFO *v13; // rcx
  unsigned __int16 v14; // dx
  char *StringRoutine; // rax
  signed __int32 v17[8]; // [rsp+0h] [rbp-78h] BYREF
  int v18; // [rsp+30h] [rbp-48h]
  ULONG BytesInCustomCPString; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN v20; // [rsp+90h] [rbp+18h]
  ULONG v21; // [rsp+98h] [rbp+20h] BYREF

  v20 = AllocateDestinationString;
  v5 = 0;
  v6 = 0;
  RtlUnicodeToMultiByteSize(&v21, SourceString->Buffer, SourceString->Length);
  v7 = v21 + 1;
  BytesInCustomCPString = v21 + 1;
  if ( v21 + 1 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( AllocateDestinationString )
  {
    StringRoutine = (char *)NtdllpAllocateStringRoutine(v7);
    DestinationString->Buffer = StringRoutine;
    if ( !StringRoutine )
    {
      return STATUS_NO_MEMORY;
    }
    DestinationString->MaximumLength = v7;
  }
  else
  {
    MaximumLength = DestinationString->MaximumLength;
    if ( v7 > MaximumLength )
    {
      if ( !(_WORD)MaximumLength )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      v6 = 1;
    }
  }
  v18 = 0;
  if ( RtlpIsUtf8Process() )
  {
    v13 = &Utf8TableInfo;
  }
  else
  {
    _InterlockedOr(v17, 0);
    v13 = &GlobalRtlNlsState;
  }
  RtlUnicodeToCustomCPN(v13, v12, v10, &BytesInCustomCPString, UnicodeString, BytesInUnicodeString);
  v18 = 0;
  v14 = BytesInCustomCPString;
  DestinationString->Buffer[BytesInCustomCPString] = 0;
  DestinationString->Length = v14;
  if ( v6 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  return v5;
}
