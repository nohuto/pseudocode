/*
 * XREFs of SeRegisterLogonSessionTerminatedRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS SeRegisterLogonSessionTerminatedRoutineEx(
        PSE_LOGON_SESSION_TERMINATED_ROUTINE_EX CallbackRoutine,
        PVOID Context)
{
  _QWORD *Pool2; // rbx
  struct _KTHREAD *CurrentThread; // rax

  if ( !CallbackRoutine )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'SFeS');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&SepRmNotifyMutex);
  *Pool2 = SeFileSystemNotifyRoutinesExHead;
  Pool2[1] = CallbackRoutine;
  Pool2[2] = Context;
  SeFileSystemNotifyRoutinesExHead = Pool2;
  ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return 0;
}
