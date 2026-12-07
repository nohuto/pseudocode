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
  NTSTATUS v6; // ebx
  char v7; // r12
  __int64 v8; // rcx
  ULONG v9; // edi
  ULONG MaximumLength; // eax
  ULONG BytesInUnicodeString; // edx
  ULONG v12; // r8d
  WCHAR *UnicodeString; // r9
  CHAR *v14; // r10
  _CPTABLEINFO *v15; // rcx
  unsigned __int16 v16; // dx
  char *StringRoutine; // rax
  signed __int32 v19[8]; // [rsp+0h] [rbp-78h] BYREF
  int v20; // [rsp+30h] [rbp-48h]
  ULONG BytesInCustomCPString; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN v22; // [rsp+90h] [rbp+18h]
  ULONG v23; // [rsp+98h] [rbp+20h] BYREF

  v22 = AllocateDestinationString;
  v6 = 0;
  v7 = 0;
  RtlUnicodeToMultiByteSize(&v23, SourceString->Buffer, SourceString->Length);
  v9 = v23 + 1;
  BytesInCustomCPString = v23 + 1;
  if ( v23 + 1 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( AllocateDestinationString )
  {
    StringRoutine = (char *)NtdllpAllocateStringRoutine(v9);
    DestinationString->Buffer = StringRoutine;
    if ( !StringRoutine )
    {
      return STATUS_NO_MEMORY;
    }
    DestinationString->MaximumLength = v9;
    LOWORD(MaximumLength) = v9;
  }
  else
  {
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
  v20 = 0;
  if ( (unsigned __int8)RtlpIsUtf8Process(
                          v8,
                          SourceString->Length,
                          (unsigned int)(unsigned __int16)MaximumLength - 1,
                          SourceString->Buffer) )
  {
    v15 = &Utf8TableInfo;
  }
  else
  {
    _InterlockedOr(v19, 0);
    v15 = &GlobalRtlNlsState;
  }
  RtlUnicodeToCustomCPN(v15, v14, v12, &BytesInCustomCPString, UnicodeString, BytesInUnicodeString);
  v20 = 0;
  v16 = BytesInCustomCPString;
  DestinationString->Buffer[BytesInCustomCPString] = 0;
  DestinationString->Length = v16;
  if ( v7 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  return v6;
}
