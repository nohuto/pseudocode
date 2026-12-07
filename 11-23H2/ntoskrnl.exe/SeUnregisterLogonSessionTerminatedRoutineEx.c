/*
 * XREFs of SeUnregisterLogonSessionTerminatedRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS SeUnregisterLogonSessionTerminatedRoutineEx(
        PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX CallbackRoutine,
        PVOID Context)
{
  NTSTATUS v2; // edi
  struct _KTHREAD *CurrentThread; // rax
  PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX v7; // rbx
  PVOID *v8; // rdx

  v2 = 0;
  if ( !CallbackRoutine )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&SepRmNotifyMutex);
  v7 = (PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX)SeFileSystemNotifyRoutinesExHead;
  v8 = &SeFileSystemNotifyRoutinesExHead;
  if ( !SeFileSystemNotifyRoutinesExHead )
  {
    goto LABEL_9;
  }
  do
  {
    if ( *((PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX *)v7 + 1) == CallbackRoutine && *((PVOID *)v7 + 2) == Context )
    {
      break;
    }
    v8 = (PVOID *)v7;
    v7 = *(PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX *)v7;
  }
  while ( v7 );
  if ( v7 )
  {
    *v8 = *(PVOID *)v7;
    ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
LABEL_9:
    ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return STATUS_NOT_FOUND;
  }
  return v2;
}
