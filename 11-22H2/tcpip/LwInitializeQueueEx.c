/*
 * XREFs of LwInitializeQueueEx @ 0x1C00CA0A4
 * Callers:
 *     WfpPacketQueueInit @ 0x1C00C6FD0 (WfpPacketQueueInit.c)
 *     IPSecInitializePacketBatchQueue @ 0x1C01A545C (IPSecInitializePacketBatchQueue.c)
 *     IPSecInitializePacketQueue @ 0x1C01A5688 (IPSecInitializePacketQueue.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 */

NTSTATUS __fastcall LwInitializeQueueEx(
        PVOID IoObject,
        char *DeferredContext,
        __int64 a3,
        __int64 a4,
        int a5,
        ULONG ProcIndex,
        char a7,
        int a8,
        _PROCESSOR_NUMBER ProcNumber)
{
  bool v13; // zf
  ULONG v14; // eax
  struct _IO_WORKITEM *Pool2; // rax
  NTSTATUS result; // eax
  struct _KDPC *v17; // rax

  memset(DeferredContext, 0, 0x88uLL);
  *((_QWORD *)DeferredContext + 10) = IoObject;
  *(_QWORD *)DeferredContext = DeferredContext + 16;
  *((_QWORD *)DeferredContext + 1) = DeferredContext + 16;
  *((_DWORD *)DeferredContext + 14) = a5;
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 3);
  *((_DWORD *)DeferredContext + 28) = 0;
  v13 = *((_DWORD *)DeferredContext + 14) == 2;
  *((_DWORD *)DeferredContext + 29) = a8;
  DeferredContext[128] = ProcNumber.Group;
  *((_QWORD *)DeferredContext + 5) = a3;
  *((_QWORD *)DeferredContext + 6) = a4;
  if ( !v13 )
  {
    v14 = IoSizeofWorkItem();
    Pool2 = (struct _IO_WORKITEM *)ExAllocatePool2(64LL, v14, 1767338316LL);
    *((_QWORD *)DeferredContext + 8) = Pool2;
    if ( Pool2 )
    {
      IoInitializeWorkItem(IoObject, Pool2);
LABEL_4:
      DeferredContext[33] = 1;
      return 0;
    }
    return -1073741670;
  }
  ProcNumber = 0;
  v17 = (struct _KDPC *)ExAllocatePool2(64LL, 64LL, 1767338316LL);
  *((_QWORD *)DeferredContext + 8) = v17;
  if ( !v17 )
    return -1073741670;
  KeInitializeDpc(v17, LwDpcWorker, DeferredContext);
  DeferredContext[76] = a7;
  *((_DWORD *)DeferredContext + 18) = ProcIndex;
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
  {
    result = KeSetTargetProcessorDpcEx(*((PKDPC *)DeferredContext + 8), &ProcNumber);
    if ( result >= 0 )
      goto LABEL_4;
  }
  return result;
}
