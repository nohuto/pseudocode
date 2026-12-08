/*
 * XREFs of AlpciSendDeferredMessageBeforeWait
 * Callers:
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     AlpcpTrackPortReferences
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall AlpciSendDeferredMessageBeforeWait(
        __int64 a1,
        void *a2,
        int a3,
        __m256i *a4,
        PVOID Object,
        KPROCESSOR_MODE a6)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v11; // ebx
  KPROCESSOR_MODE v12; // bp
  int v13; // edi
  PVOID v14; // rdi
  PVOID v16[11]; // [rsp+30h] [rbp-58h] BYREF

  memset(v16, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  v11 = a3 & 0xFFFF0000;
  --CurrentThread->KernelApcDisable;
  *(_OWORD *)a1 = 0LL;
  if ( (v11 & 0x20000) != 0 )
  {
    v13 = -1073741811;
  }
  else
  {
    v12 = a6;
    Object = 0LL;
    v13 = ObReferenceObjectByHandle(a2, 1u, AlpcPortObjectType, a6, &Object, 0LL);
    if ( v13 >= 0 )
    {
      v14 = Object;
      if ( (v11 & 0x40000) != 0 )
      {
        AlpcpTrackPortReferences((__int64)Object);
      }
      v16[0] = v14;
      LODWORD(v16[6]) = v11 | 4;
      memset(&v16[3], 0, 24);
      v13 = AlpcpSendMessage((__int64)v16, a4, 0LL, v12);
      if ( v13 < 0 )
      {
        ObfDereferenceObject(v16[0]);
      }
      else
      {
        *(PVOID *)a1 = v16[4];
        *(PVOID *)(a1 + 8) = v16[0];
        AlpcpSignal((__int64)v16, 1u, 0LL);
      }
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v13;
}
