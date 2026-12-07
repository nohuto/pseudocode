/*
 * XREFs of NtRequestWaitReplyPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProcessSynchronousRequest
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtRequestWaitReplyPort(HANDLE PortHandle, PPORT_MESSAGE RequestMessage, PPORT_MESSAGE ReplyMessage)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS v7; // ebx
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v7 >= 0 )
  {
    if ( PreviousMode )
    {
      AlpcpProbeForWriteMessageHeader((unsigned __int64)ReplyMessage, 0);
    }
    v7 = AlpcpProcessSynchronousRequest(
           (__int64)Object,
           0x20000,
           (__m256i *)RequestMessage,
           0LL,
           (unsigned __int64)ReplyMessage,
           0LL,
           0LL,
           0LL,
           PreviousMode);
    if ( v7 == STATUS_REQUEST_CANCELED )
    {
      v7 = STATUS_PORT_DISCONNECTED;
    }
    if ( v7 == STATUS_MESSAGE_LOST )
    {
      v7 = STATUS_LPC_REPLY_LOST;
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v7;
}
