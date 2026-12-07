/*
 * XREFs of NtReadRequestData
 * Callers:
 *     <none>
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     LpcpCopyRequestData
 */

NTSTATUS NtReadRequestData(
        HANDLE PortHandle,
        PPORT_MESSAGE Message,
        ULONG DataEntryIndex,
        PVOID Buffer,
        SIZE_T BufferSize,
        PSIZE_T NumberOfBytesRead)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = LpcpCopyRequestData(
         0,
         PortHandle,
         (unsigned __int64)Message,
         DataEntryIndex,
         (char *)Buffer,
         BufferSize,
         (__int64 *)NumberOfBytesRead);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v7;
}
