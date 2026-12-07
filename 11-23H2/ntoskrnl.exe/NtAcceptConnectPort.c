/*
 * XREFs of NtAcceptConnectPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpAcceptConnectPort
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS NtAcceptConnectPort(
        PHANDLE PortHandle,
        PVOID PortContext,
        PPORT_MESSAGE ConnectionRequest,
        BOOLEAN AcceptConnection,
        PPORT_VIEW ServerView,
        PREMOTE_PORT_VIEW ClientView)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = AlpcpAcceptConnectPort(
         (unsigned __int64)PortHandle,
         0,
         0LL,
         0LL,
         0LL,
         PortContext,
         (unsigned __int64)ConnectionRequest,
         0LL,
         AcceptConnection,
         (__m128i *)ServerView,
         (unsigned __int64)ClientView,
         1);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v7 == STATUS_REQUEST_CANCELED )
  {
    return STATUS_INVALID_CID;
  }
  return v7;
}
