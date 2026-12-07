/*
 * XREFs of ExGetFirmwareEnvironmentVariable
 * Callers:
 *     NtQuerySystemEnvironmentValueEx
 *     PopCheckShutdownMarker
 * Callees:
 *     ExFreePoolWithTag
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpUnicodeStringToNonpagedWStr
 */

NTSTATUS ExGetFirmwareEnvironmentVariable(
        PUNICODE_STRING VariableName,
        LPGUID VendorGuid,
        PVOID Value,
        PULONG ValueLength,
        PULONG Attributes)
{
  size_t *v8; // rdi
  NTSTATUS FirmwareEnvironmentVariable; // ebx

  if ( dword_140C31B70 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  v8 = (size_t *)ExpUnicodeStringToNonpagedWStr((const void **)VariableName);
  if ( !v8 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  FirmwareEnvironmentVariable = ExpGetFirmwareEnvironmentVariable(
                                  v8,
                                  (__int64)VendorGuid,
                                  (unsigned __int64)Value,
                                  (int *)ValueLength,
                                  (int *)Attributes,
                                  0);
  ExFreePoolWithTag(v8, 0);
  return FirmwareEnvironmentVariable;
}
