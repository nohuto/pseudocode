/*
 * XREFs of ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 * Callers:
 *     ?HandleSensorDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?RegisterInputDispatcherObjects@IOCPDispatcher@@UEAAJPEAXIPEAUInputDispatcherObject@@@Z
 *     ?RegisterThreadDispatcherObject@IOCPDispatcher@@QEAAXPEAX@Z
 *     ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAXPEAXP6AX0@Z0@Z
 * Callees:
 *     AssociateKernelIocpWcp
 *     CreateKernelIocpWcp
 */

HANDLE __fastcall IOCPDispatcher::SetupIOCPForDispatcherHandle(__int64 a1, void *a2, void *a3, int a4, unsigned int a5)
{
  void *v5; // rdi
  HANDLE KernelIocpWcp; // rbx

  v5 = (void *)a4;
  KernelIocpWcp = a2;
  if ( !a2 && (KernelIocpWcp = CreateKernelIocpWcp()) == 0LL
    || AssociateKernelIocpWcp(KernelIocpWcp, *(void **)(a1 + 2904), a3, (void *)a5, v5, 0, 0LL) < 0 )
  {
    KeBugCheck(0x164u);
  }
  return KernelIocpWcp;
}
