/*
 * XREFs of AssociateKernelIocpWcp
 * Callers:
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall AssociateKernelIocpWcp(
        void *a1,
        void *a2,
        void *a3,
        void *a4,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        PBOOLEAN AlreadySignaled)
{
  return ZwAssociateWaitCompletionPacket(a1, a2, a3, a4, ApcContext, IoStatus, 0LL, AlreadySignaled);
}
