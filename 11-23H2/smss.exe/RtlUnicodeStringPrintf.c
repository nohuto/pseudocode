/*
 * XREFs of RtlUnicodeStringPrintf
 * Callers:
 *     SmpSaveOldPageFile
 * Callees:
 *     <none>
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  USHORT MaximumLength; // ax
  NTSTATUS v4; // ebx
  size_t v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+50h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  if ( (DestinationString->Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( DestinationString->Length > MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = 0;
  if ( !DestinationString->Buffer && (DestinationString->Length || MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  v6 = _vsnwprintf(DestinationString->Buffer, v5, pszFormat, Args);
  if ( v6 < 0 || v6 > v5 )
  {
    LOWORD(v6) = v5;
    v4 = STATUS_BUFFER_OVERFLOW;
  }
  DestinationString->Length = 2 * v6;
  return v4;
}
