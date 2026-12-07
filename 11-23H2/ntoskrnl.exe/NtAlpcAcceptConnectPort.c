/*
 * XREFs of NtAlpcAcceptConnectPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpAcceptConnectPort
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS NtAlpcAcceptConnectPort(
        PHANDLE PortHandle,
        HANDLE ConnectionPortHandle,
        ULONG Flags,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        PVOID PortContext,
        PPORT_MESSAGE ConnectionRequest,
        PALPC_MESSAGE_ATTRIBUTES ConnectionMessageAttributes,
        BOOLEAN AcceptConnection)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v10; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = AlpcpAcceptConnectPort(
          (unsigned __int64)PortHandle,
          Flags & 0xC0000000,
          ConnectionPortHandle,
          (__int64)ObjectAttributes,
          (unsigned __int64)PortAttributes,
          PortContext,
          (unsigned __int64)ConnectionRequest,
          (unsigned __int64)ConnectionMessageAttributes,
          AcceptConnection,
          0LL,
          0LL,
          0);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v10;
}
