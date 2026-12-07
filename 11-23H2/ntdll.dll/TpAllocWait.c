/*
 * XREFs of TpAllocWait
 * Callers:
 *     EtwpRegisterTpNotificationOnce
 *     RtlpWnfRegisterTpNotification
 *     RtlRegisterWait
 * Callees:
 *     NtClose
 *     NtCreateWaitCompletionPacket
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     TppGetCurrentThreadNumaNode
 *     TppInitializeTimer
 *     TppRaiseInvalidParameter
 */

NTSTATUS TpAllocWait(
        PTP_WAIT *WaitReturn,
        PTP_WAIT_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  char *Heap; // rbx
  HANDLE *v9; // r14
  NTSTATUS WaitCompletionPacket; // edi
  __int64 v11; // rcx
  _DWORD *v12; // rsi
  char *v13; // r14
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !WaitReturn
    || !Callback
    || CallbackEnviron && (CallbackEnviron->u.Flags & 0xFFFFFFFC) != 0
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 1835008) | 8, 0x1D8uLL);
    if ( !Heap )
    {
      return STATUS_NO_MEMORY;
    }
    v9 = (HANDLE *)(Heap + 368);
    *((_QWORD *)Heap + 22) = retaddr;
    WaitCompletionPacket = NtCreateWaitCompletionPacket((PHANDLE)Heap + 46, 1u, 0LL);
    if ( WaitCompletionPacket < 0
      || (WaitCompletionPacket = TppInitializeTimer(
                                   (__int64)Heap,
                                   1,
                                   (__int64)Context,
                                   (__int64)CallbackEnviron,
                                   (__int64)TppWaitpCleanupGroupMemberVFuncs,
                                   (__int64)&TppWaitpTaskVFuncs),
          WaitCompletionPacket < 0) )
    {
      if ( *v9 )
      {
        NtClose(*v9);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 1835008, Heap);
    }
    else
    {
      v11 = *((_QWORD *)Heap + 18);
      *((_QWORD *)Heap + 56) = TppWaitCompletion;
      v12 = Heap + 456;
      v13 = Heap + 460;
      if ( v11 )
      {
        TppGetCurrentThreadNumaNode(v11, (int *)Heap + 114, Heap + 460, 0LL);
      }
      else
      {
        *v12 = 0;
        *v13 = 0;
      }
      *((_QWORD *)Heap + 53) = 0LL;
      *((_QWORD *)Heap + 55) = Heap + 432;
      *((_QWORD *)Heap + 54) = Heap + 432;
      *((_QWORD *)Heap + 49) = TppDirectTaskVFuncs;
      *((_DWORD *)Heap + 100) = *v12;
      Heap[404] = *v13;
      *((_QWORD *)Heap + 10) = Callback;
      *WaitReturn = (PTP_WAIT)Heap;
    }
    return WaitCompletionPacket;
  }
}
