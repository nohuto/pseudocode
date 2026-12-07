/*
 * XREFs of NtReplyWaitReceivePortEx
 * Callers:
 *     NtListenPort
 *     NtReplyWaitReceivePort
 * Callees:
 *     AlpcpCompleteDeferSignalRequest
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReplyWaitReceivePortEx(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage,
        PLARGE_INTEGER Timeout)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v11; // ebx
  PVOID v12; // rdi
  int v13; // eax
  PVOID Object; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16[8]; // [rsp+40h] [rbp-58h] BYREF

  memset(v16, 0, sizeof(v16));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    AlpcpProbeForWriteMessageHeader((unsigned __int64)ReceiveMessage, 0);
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v11 >= 0 )
  {
    v12 = Object;
    v16[0] = (__int64)Object;
    LODWORD(v16[6]) = 0;
    if ( ReplyMessage
      && ((*((_DWORD *)Object + 104) & 0x2000) == 0
        ? (LODWORD(v16[6]) = 65541,
           memset(&v16[3], 0, 24),
           v13 = AlpcpSendMessage((__int64)v16, (__m256i *)ReplyMessage, 0LL, PreviousMode))
        : (LODWORD(v16[6]) = 4,
           memset(&v16[3], 0, 24),
           v13 = AlpcpReplyLegacySynchronousRequest((__int64)v16, (unsigned __int64)ReplyMessage, PreviousMode)),
          v11 = v13,
          v13 < 0) )
    {
      ObfDereferenceObject(v12);
      if ( v11 == STATUS_REQUEST_CANCELED )
      {
        v11 = STATUS_PORT_DISCONNECTED;
      }
    }
    else
    {
      v11 = AlpcpReceiveLegacyMessage(v16, (unsigned __int64)ReceiveMessage, (unsigned __int64)Timeout, PortContext);
      AlpcpCompleteDeferSignalRequest((__int64)v16);
      ObfDereferenceObject(v12);
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v11;
}
