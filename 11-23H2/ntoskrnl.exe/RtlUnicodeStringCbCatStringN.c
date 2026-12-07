/*
 * XREFs of RtlUnicodeStringCbCatStringN
 * Callers:
 *     AslpPathWildcardAllocMatchNode
 * Callees:
 *     RtlWideCharArrayCopyStringWorker
 */

NTSTATUS __stdcall RtlUnicodeStringCbCatStringN(
        PUNICODE_STRING DestinationString,
        NTSTRSAFE_PCWSTR pszSrc,
        size_t cbToAppend)
{
  unsigned __int64 Length; // r9
  unsigned __int16 MaximumLength; // ax
  wchar_t *Buffer; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  size_t cchToCopy; // r8
  NTSTATUS result; // eax
  size_t pcchNewDestLength; // [rsp+40h] [rbp+8h] BYREF

  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0
    || (unsigned __int16)Length > MaximumLength
    || MaximumLength == 0xFFFF
    || !DestinationString->Buffer && ((_WORD)Length || MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = DestinationString->Buffer;
  v8 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  v9 = Length >> 1;
  cchToCopy = cbToAppend >> 1;
  if ( cchToCopy > 0x7FFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  pcchNewDestLength = 0LL;
  result = RtlWideCharArrayCopyStringWorker(&Buffer[v9], v8 - v9, &pcchNewDestLength, pszSrc, cchToCopy);
  DestinationString->Length = 2 * (pcchNewDestLength + v9);
  return result;
}
