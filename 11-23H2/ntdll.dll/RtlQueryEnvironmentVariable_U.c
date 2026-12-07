/*
 * XREFs of RtlQueryEnvironmentVariable_U
 * Callers:
 *     _IsProgramFilesPath
 *     LdrpInitializeExecutionOptions
 *     RtlGetFullPathName_Ustr
 *     RtlpCheckRelativeDrive
 *     RtlpLookupSafeCurDirList
 *     RtlpWow64ThunkEnvironmentTo64
 * Callees:
 *     RtlQueryEnvironmentVariable
 */

NTSTATUS RtlQueryEnvironmentVariable_U(PVOID Environment, PCUNICODE_STRING Name, PUNICODE_STRING Value)
{
  NTSTATUS result; // eax
  __int16 v5; // cx
  ULONG_PTR ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  result = RtlQueryEnvironmentVariable(
             Environment,
             Name->Buffer,
             (unsigned __int64)Name->Length >> 1,
             Value->Buffer,
             (unsigned __int64)Value->MaximumLength >> 1,
             &ReturnLength);
  v5 = ReturnLength;
  if ( ReturnLength > 0x7FFF )
  {
    return STATUS_NO_MEMORY;
  }
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    v5 = ReturnLength - 1;
  }
  Value->Length = 2 * v5;
  return result;
}
