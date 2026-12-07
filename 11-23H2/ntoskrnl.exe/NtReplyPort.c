/*
 * XREFs of NtReplyPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReplyPort(HANDLE PortHandle, PPORT_MESSAGE ReplyMessage)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v5; // ebx
  _QWORD v7[9]; // [rsp+30h] [rbp-48h] BYREF
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  memset(v7, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
  if ( v5 >= 0 )
  {
    LODWORD(v7[6]) = 0;
    v7[0] = Object;
    if ( (*((_DWORD *)Object + 104) & 0x2000) != 0 )
    {
      v5 = AlpcpReplyLegacySynchronousRequest(
             (__int64)v7,
             (unsigned __int64)ReplyMessage,
             KeGetCurrentThread()->PreviousMode);
    }
    else
    {
      LODWORD(v7[6]) = 65537;
      v5 = AlpcpSendMessage((__int64)v7, (__m256i *)ReplyMessage, 0LL, KeGetCurrentThread()->PreviousMode);
      if ( v5 == STATUS_REQUEST_CANCELED )
      {
        v5 = STATUS_PORT_DISCONNECTED;
      }
    }
    ObfDereferenceObject(Object);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v5;
}
