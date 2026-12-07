/*
 * XREFs of RtlSetEnvironmentVariable
 * Callers:
 *     RtlpResetDriveEnvironment
 *     RtlpWow64ThunkEnvironmentTo64
 * Callees:
 *     RtlSetEnvironmentVar
 */

NTSTATUS RtlSetEnvironmentVariable(PVOID *Environment, PCUNICODE_STRING Name, PCUNICODE_STRING Value)
{
  wchar_t *Buffer; // r9
  SIZE_T ValueLength; // rax

  Buffer = 0LL;
  if ( Value )
  {
    Buffer = Value->Buffer;
    ValueLength = (unsigned __int64)Value->Length >> 1;
  }
  else
  {
    ValueLength = 0LL;
  }
  return RtlSetEnvironmentVar(Environment, Name->Buffer, (unsigned __int64)Name->Length >> 1, Buffer, ValueLength);
}
