/*
 * XREFs of TpSimpleTryPost
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppRaiseInvalidParameter
 *     TppWorkInitialize
 *     TppWorkPost
 */

NTSTATUS TpSimpleTryPost(PTP_CALLBACK_ROUTINE Callback, PVOID Context, PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  unsigned int Flags; // edi
  _QWORD *Heap; // rax
  _QWORD *v8; // rbx
  NTSTATUS v9; // edi
  int v11; // [rsp+34h] [rbp-24h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  PVOID BaseAddress; // [rsp+70h] [rbp+18h]

  if ( CallbackEnviron )
  {
    Flags = CallbackEnviron->u.Flags;
  }
  else
  {
    Flags = 0;
  }
  if ( !Callback || (Flags & 0xFFFFFFFC) != 0 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x200000) | 8, 0xF0uLL);
    v8 = Heap;
    BaseAddress = Heap;
    if ( Heap )
    {
      Heap[22] = retaddr;
      v9 = TppWorkInitialize(
             (__int64)Heap,
             (__int64)Context,
             (__int64)CallbackEnviron,
             Flags,
             (__int64)TppSimplepCleanupGroupMemberVFuncs,
             (__int64)&TppSimplepTaskVFuncs);
      v11 = v9;
      if ( v9 >= 0 )
      {
        v9 = 0;
        v11 = 0;
        v8[10] = Callback;
        if ( CallbackEnviron )
        {
          v8[4] = CallbackEnviron->FinalizationCallback;
        }
        if ( v8[2] )
        {
          TppCleanupGroupAddMember((__int64)v8);
        }
      }
    }
    else
    {
      v9 = STATUS_NO_MEMORY;
      v11 = -1073741801;
    }
    if ( v9 >= 0 )
    {
      goto LABEL_15;
    }
    if ( v8 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, BaseAddress);
      v8 = 0LL;
      v9 = v11;
    }
    if ( v9 >= 0 )
    {
LABEL_15:
      TppWorkPost((__int64)v8);
    }
    return v9;
  }
}
