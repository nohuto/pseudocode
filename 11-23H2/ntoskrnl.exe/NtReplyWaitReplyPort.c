/*
 * XREFs of NtReplyWaitReplyPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProcessSynchronousRequest
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReplyWaitReplyPort(HANDLE PortHandle, PPORT_MESSAGE ReplyMessage)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v5; // ebx
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v5 >= 0 )
  {
    if ( (*((_DWORD *)Object + 104) & 6) == 2 )
    {
      v5 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      if ( PreviousMode )
      {
        AlpcpProbeForWriteMessageHeader((unsigned __int64)ReplyMessage, 0);
      }
      v5 = AlpcpProcessSynchronousRequest(
             (__int64)Object,
             131073,
             (__m256i *)ReplyMessage,
             0LL,
             (unsigned __int64)ReplyMessage,
             0LL,
             0LL,
             0LL,
             PreviousMode);
      if ( v5 == STATUS_REQUEST_CANCELED )
      {
        v5 = STATUS_PORT_DISCONNECTED;
      }
      if ( v5 == STATUS_MESSAGE_LOST )
      {
        v5 = STATUS_LPC_REPLY_LOST;
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v5;
}
