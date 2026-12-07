/*
 * XREFs of LdrQueryImageFileExecutionOptions
 * Callers:
 *     <none>
 * Callees:
 *     RtlQueryImageFileExecutionOptions
 */

NTSTATUS LdrQueryImageFileExecutionOptions(
        PCUNICODE_STRING SubKey,
        PCWSTR ValueName,
        ULONG ValueSize,
        PVOID Buffer,
        ULONG BufferSize,
        PULONG ReturnedLength)
{
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( LdrpIsSecureProcess )
  {
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
  LOBYTE(v7) = 0;
  return RtlQueryImageFileExecutionOptions(
           (UNICODE_STRING *)SubKey,
           ValueName,
           ValueSize,
           Buffer,
           BufferSize,
           ReturnedLength,
           v7);
}
