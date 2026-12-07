/*
 * XREFs of RmpWnfAllocateAndInitializePendingCallbackList
 * Callers:
 *     ?HampClientStart@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAT_RM_SID@@PEAXKKPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RmpWnfAllocateAndInitializePendingCallbackList(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v3; // rbx
  NTSTATUS v4; // edi
  _TP_WORK *v5; // rcx
  PTP_WORK WorkReturn; // [rsp+38h] [rbp+10h] BYREF

  WorkReturn = 0LL;
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
  v3 = Heap;
  if ( Heap )
  {
    v4 = TpAllocWork(&WorkReturn, RmpWnfPublishMessageToClientStateNameWorker, Heap, 0LL);
    if ( v4 >= 0 )
    {
      v3[2].Ptr = 0LL;
      v3[3].Ptr = 0LL;
      v3[4].Ptr = 0LL;
      v3[1].Ptr = v3;
      v3->Ptr = v3;
      RtlInitializeSRWLock(v3 + 3);
      v3[2].Ptr = WorkReturn;
      v5 = 0LL;
      WorkReturn = 0LL;
      *a1 = v3;
      goto LABEL_4;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  else
  {
    v4 = STATUS_NO_MEMORY;
  }
  v5 = WorkReturn;
LABEL_4:
  if ( v5 )
  {
    TpReleaseWork(v5);
  }
  return (unsigned int)v4;
}
