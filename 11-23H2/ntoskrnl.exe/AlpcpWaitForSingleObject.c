/*
 * XREFs of AlpcpWaitForSingleObject
 * Callers:
 *     AlpcpCompleteDeferSignalRequestAndWait
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 * Callees:
 *     AlpcpLogUnwait
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 */

__int64 __fastcall AlpcpWaitForSingleObject(
        PVOID Object,
        KWAIT_REASON WaitReason,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  NTSTATUS v9; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v11; // ebx

  KeLeaveCriticalRegion();
  v9 = KeWaitForSingleObject(Object, WaitReason, WaitMode, Alertable, Timeout);
  CurrentThread = KeGetCurrentThread();
  v11 = v9;
  --CurrentThread->KernelApcDisable;
  if ( AlpcpLogEnabled )
  {
    AlpcpLogUnwait(v9);
  }
  return v11;
}
