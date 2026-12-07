/*
 * XREFs of RtlUnicodeStringCchCopyStringN
 * Callers:
 *     PopPlInitWString
 * Callees:
 *     RtlWideCharArrayCopyStringWorker
 */

NTSTATUS __stdcall RtlUnicodeStringCchCopyStringN(
        PUNICODE_STRING DestinationString,
        NTSTRSAFE_PCWSTR pszSrc,
        size_t cchToCopy)
{
  unsigned __int16 Length; // r9
  unsigned __int16 MaximumLength; // ax
  __int16 v7; // cx
  wchar_t *Buffer; // rax
  size_t v9; // rdx
  NTSTATUS result; // eax
  size_t pcchNewDestLength; // [rsp+40h] [rbp+8h] BYREF

  Length = DestinationString->Length;
  if ( (DestinationString->Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Length > MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = 0;
  if ( !DestinationString->Buffer && (Length || MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = DestinationString->Buffer;
  v9 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  pcchNewDestLength = 0LL;
  if ( cchToCopy <= 0x7FFF )
  {
    result = RtlWideCharArrayCopyStringWorker(Buffer, v9, &pcchNewDestLength, pszSrc, cchToCopy);
    v7 = pcchNewDestLength;
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
  }
  DestinationString->Length = 2 * v7;
  return result;
}
