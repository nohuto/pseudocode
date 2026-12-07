/*
 * XREFs of NtAlpcCreatePort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpCreateConnectionPort
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS NtAlpcCreatePort(
        PHANDLE PortHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS ConnectionPort; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ConnectionPort = AlpcpCreateConnectionPort(
                     PortHandle,
                     (__int64)ObjectAttributes,
                     (unsigned __int64)PortAttributes,
                     0,
                     0,
                     0);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return ConnectionPort;
}
