/*
 * XREFs of NtAlpcSendWaitReceivePort
 * Callers:
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     AlpcpTrackPortReferences
 *     KiCheckForKernelApcDelivery
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcSendWaitReceivePort(
        HANDLE PortHandle,
        ULONG Flags,
        PPORT_MESSAGE SendMessageW,
        PALPC_MESSAGE_ATTRIBUTES SendMessageAttributes,
        PPORT_MESSAGE ReceiveMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES ReceiveMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG v13; // edi
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v15; // esi
  PVOID v16; // rbx
  struct _KTHREAD *v18; // rax
  bool v19; // zf
  PVOID Object; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v22[8]; // [rsp+60h] [rbp-58h] BYREF

  memset(v22, 0, sizeof(v22));
  CurrentThread = KeGetCurrentThread();
  v13 = Flags & 0xFFFF0000;
  --CurrentThread->KernelApcDisable;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v15 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v15 >= 0 )
  {
    v16 = Object;
    if ( (v13 & 0x40000) != 0 )
    {
      AlpcpTrackPortReferences((__int64)Object);
    }
    if ( (v13 & 0x20000) != 0 )
    {
      if ( SendMessageW )
      {
        if ( (v13 & 0x10000) != 0 )
        {
          v15 = STATUS_INVALID_PARAMETER_2;
        }
        else if ( (v13 & 0x1000000) != 0 )
        {
          v15 = STATUS_INVALID_PARAMETER_2;
        }
        else if ( ReceiveMessage )
        {
          v15 = AlpcpProcessSynchronousRequest(
                  (__int64)v16,
                  v13,
                  (__m256i *)SendMessageW,
                  (unsigned __int64)SendMessageAttributes,
                  (unsigned __int64)ReceiveMessage,
                  BufferLength,
                  (int *)ReceiveMessageAttributes,
                  Timeout,
                  PreviousMode);
        }
        else
        {
          v15 = STATUS_LPC_RECEIVE_BUFFER_EXPECTED;
        }
      }
      else
      {
        v15 = STATUS_INVALID_PARAMETER_2;
      }
    }
    else
    {
      v22[0] = v16;
      LODWORD(v22[6]) = v13;
      if ( !SendMessageW )
      {
LABEL_6:
        if ( ReceiveMessage )
        {
          v15 = AlpcpReceiveMessage(
                  (__int64)v22,
                  (unsigned __int64)ReceiveMessage,
                  BufferLength,
                  (int *)ReceiveMessageAttributes,
                  Timeout);
        }
        if ( _bittestandreset((signed __int32 *)&v22[6], 2u) )
        {
          AlpcpSignal((__int64)v22, 0, 0LL);
          if ( v22[4] )
          {
            ObfDereferenceObject((PVOID)v22[4]);
          }
        }
        goto LABEL_9;
      }
      if ( (v13 & 0x1000000) != 0 )
      {
        v15 = STATUS_INVALID_PARAMETER_2;
      }
      else
      {
        LODWORD(v22[6]) = v13 | 4;
        memset(&v22[3], 0, 24);
        v15 = AlpcpSendMessage(
                (__int64)v22,
                (__m256i *)SendMessageW,
                (unsigned __int64)SendMessageAttributes,
                PreviousMode);
        if ( v15 >= 0 )
        {
          goto LABEL_6;
        }
      }
    }
LABEL_9:
    ObfDereferenceObject(v16);
  }
  v18 = KeGetCurrentThread();
  v19 = v18->KernelApcDisable++ == -1;
  if ( v19
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v18->ApcState.ApcListHead[0].Flink != &v18->152
    && !v18->SpecialApcDisable )
  {
    KiCheckForKernelApcDelivery();
  }
  return v15;
}
