/*
 * XREFs of NtSetDriverEntryOrder
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegionThread
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetDriverEntryOrder(PULONG Ids, ULONG Count)
{
  __int64 v2; // rsi
  PVOID Pool2; // rbx
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r14
  unsigned int v8; // r15d
  char *v9; // rcx
  unsigned int i; // ecx
  struct _KTHREAD *v11; // rax
  NTSTATUS v12; // edi

  v2 = Count;
  Pool2 = 0LL;
  if ( dword_140C31B70 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( Count > 0x3FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, CurrentThread->PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( (_DWORD)v2 )
  {
    v8 = v2;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * v2, 'rvnE');
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( PreviousMode && v8 * 4 )
    {
      if ( ((unsigned __int8)Ids & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v9 = (char *)&Ids[v8];
      if ( (unsigned __int64)v9 > 0x7FFFFFFF0000LL || v9 < (char *)Ids )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    for ( i = 0; i < (unsigned int)v2; ++i )
    {
      if ( Ids[i] > 0xFFFF )
      {
        ExFreePoolWithTag(Pool2, 0);
        return STATUS_INVALID_PARAMETER;
      }
      *((_WORD *)Pool2 + i) = Ids[i];
    }
  }
  v11 = KeGetCurrentThread();
  --v11->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
  v12 = IoSetEnvironmentVariableEx(
          (const size_t *)L"DriverOrder",
          (__int64)&EfiDriverVariablesGuid,
          (__int64)Pool2,
          2 * (int)v2,
          1);
  ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v12 == STATUS_VARIABLE_NOT_FOUND )
  {
    v12 = 0;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v12;
}
