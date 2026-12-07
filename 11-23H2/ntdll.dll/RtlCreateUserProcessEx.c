/*
 * XREFs of RtlCreateUserProcessEx
 * Callers:
 *     RtlCreateUserProcess
 * Callees:
 *     RtlNormalizeProcessParams
 *     RtlpCreateUserProcess
 */

NTSTATUS RtlCreateUserProcessEx(
        PCUNICODE_STRING NtImagePathName,
        PRTL_USER_PROCESS_PARAMETERS ProcessParameters,
        BOOLEAN InheritHandles,
        PRTL_USER_PROCESS_EXTENDED_PARAMETERS ProcessExtendedParameters,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  PRTL_USER_PROCESS_PARAMETERS v8; // rax
  int v9; // edx
  unsigned int Flags; // r9d
  int v11; // ecx
  int v12; // edx
  ULONG v13; // r8d

  if ( !NtImagePathName )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !ProcessParameters )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = RtlNormalizeProcessParams(ProcessParameters);
  if ( !v8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = 0;
  if ( InheritHandles )
  {
    v9 = 4;
  }
  else
  {
    v8->CurrentDirectory.Handle = 0LL;
  }
  Flags = v8->Flags;
  v11 = v9 | 0x80;
  if ( (Flags & 0x40000) == 0 )
  {
    v11 = v9;
  }
  v12 = v11 | 0x40;
  if ( (Flags & 0x400000) == 0 )
  {
    v12 = v11;
  }
  v13 = v12 | 0x40000;
  if ( (Flags & 0x800000) == 0 )
  {
    v13 = v12;
  }
  return RtlpCreateUserProcess(
           &NtImagePathName->Length,
           v8,
           v13,
           1u,
           (__int64)ProcessExtendedParameters,
           (__int64)ProcessInformation);
}
