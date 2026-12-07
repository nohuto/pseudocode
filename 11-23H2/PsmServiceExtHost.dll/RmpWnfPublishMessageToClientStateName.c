/*
 * XREFs of RmpWnfPublishMessageToClientStateName
 * Callers:
 *     ?HampManagerIssueStateChangeNotifications@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_STATE_CHANGE_NOTIFICATION_PAYLOAD@@K@Z
 *     ?HampSystemIssueActivityCallback@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_ACTIVITY_CALLBACK_PAYLOAD@@K@Z
 * Callees:
 *     memcpy_0
 */

__int64 __fastcall RmpWnfPublishMessageToClientStateName(
        WNF_STATE_NAME *a1,
        const void *a2,
        unsigned int a3,
        ULONGLONG a4)
{
  size_t v5; // rbp
  unsigned __int32 v8; // ebx
  WNF_STATE_NAME *Heap; // rsi
  WNF_STATE_NAME **v11; // rax
  _TP_WORK *v12; // rcx
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v5 = a3;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a4 + 24));
  v8 = 0;
  if ( *(_BYTE *)(a4 + 32) || (int)RtlQueryWnfMetaNotification((__int64)&v13, 2LL, a1->Value, 0LL) >= 0 && !v13 )
  {
    Heap = (WNF_STATE_NAME *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v5 + 28));
    if ( Heap )
    {
      Heap[2].Value = a1->Value;
      memcpy_0((char *)&Heap[3].2 + 4, a2, v5);
      Heap[3].Data[0] = v5;
      v11 = *(WNF_STATE_NAME ***)(a4 + 8);
      if ( *v11 != (WNF_STATE_NAME *)a4 )
      {
        __fastfail(3u);
      }
      Heap->Value = a4;
      Heap[1].Value = (ULONGLONG)v11;
      *v11 = Heap;
      *(_QWORD *)(a4 + 8) = Heap;
      if ( !*(_BYTE *)(a4 + 32) )
      {
        v12 = *(_TP_WORK **)(a4 + 16);
        *(_BYTE *)(a4 + 32) = 1;
        TpPostWork(v12);
      }
    }
    else
    {
      v8 = -1073741801;
    }
  }
  else
  {
    v8 = RtlPublishWnfStateData((WNF_STATE_NAME)a1->Value, 0LL, a2, v5, 0LL);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a4 + 24));
  return v8;
}
