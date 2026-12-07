/*
 * XREFs of NtDeleteDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegionThread
 *     SeSinglePrivilegeCheck
 *     swprintf_s
 */

NTSTATUS NtDeleteDriverEntry(ULONG Id)
{
  KPROCESSOR_MODE PreviousMode; // dl
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS EnvironmentVariable; // edi
  int v6; // [rsp+30h] [rbp-38h] BYREF
  size_t Dst[3]; // [rsp+38h] [rbp-30h] BYREF

  if ( dword_140C31B70 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( Id > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
  swprintf_s((wchar_t *)Dst, 0xBuLL, L"Driver%04X", Id);
  v6 = 0;
  EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiDriverVariablesGuid, 0LL, &v6, 0LL);
  if ( EnvironmentVariable != STATUS_VARIABLE_NOT_FOUND )
  {
    goto LABEL_11;
  }
  if ( ((2 * ((Id | (2 * Id)) & 0xC4444444)) & Id) != 0 )
  {
    swprintf_s((wchar_t *)Dst, 0xBuLL, L"Driver%04x", Id);
    v6 = 0;
    EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiDriverVariablesGuid, 0LL, &v6, 0LL);
LABEL_11:
    if ( !EnvironmentVariable || EnvironmentVariable == STATUS_BUFFER_TOO_SMALL )
    {
      EnvironmentVariable = IoSetEnvironmentVariableEx(Dst, (__int64)&EfiDriverVariablesGuid, 0LL, 0, 1);
    }
  }
  ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return EnvironmentVariable;
}
