/*
 * XREFs of FlpSerializedNdisRequestUnderLock @ 0x1C008A270
 * Callers:
 *     Fl8AddGroup @ 0x1C008A0D0 (Fl8AddGroup.c)
 *     FlpSerializedNdisRequest @ 0x1C0092518 (FlpSerializedNdisRequest.c)
 *     FlpDeleteGroupUnderLock @ 0x1C0092638 (FlpDeleteGroupUnderLock.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C01B252C (FlpSerializedWolPatternRequestUnderLock.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpSerializedNdisRequestUnderLock(
        char *Context,
        _SLIST_ENTRY *a2,
        __int64 a3,
        _SLIST_ENTRY *a4,
        __int64 a5,
        _SLIST_ENTRY *a6)
{
  unsigned __int64 ListIndex; // rsi
  PSLIST_ENTRY v11; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _IO_WORKITEM *v17; // rcx
  _SLIST_ENTRY *v18; // rdi
  PSLIST_ENTRY *v19; // rax
  __int64 result; // rax
  unsigned __int64 v21; // rdi

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( v11
    || (v12 = *(unsigned int *)(ListIndex + 44),
        v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48),
        v14 = *(unsigned int *)(ListIndex + 40),
        v15 = *(unsigned int *)(ListIndex + 36),
        ++*(_DWORD *)(ListIndex + 24),
        (v11 = (PSLIST_ENTRY)v13(v15, v12, v14, ListIndex)) != 0LL) )
  {
    if ( Context[120] )
    {
LABEL_6:
      v18 = (_SLIST_ENTRY *)(Context + 104);
      *((_QWORD *)&v11[2].Next + 1) = a5;
      v11[3].Next = a6;
      v11[1].Next = a2;
      *((_QWORD *)&v11[1].Next + 1) = a3;
      v11[2].Next = a4;
      v19 = (PSLIST_ENTRY *)*((_QWORD *)&v18->Next + 1);
      if ( *v19 != v18 )
        __fastfail(3u);
      *((_QWORD *)&v11->Next + 1) = v19;
      v11->Next = v18;
      *v19 = v11;
      result = 259LL;
      *((_QWORD *)&v18->Next + 1) = v11;
      return result;
    }
    if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8), 1u) )
    {
      v17 = (struct _IO_WORKITEM *)*((_QWORD *)Context + 12);
      Context[120] = 1;
      IoQueueWorkItem(v17, (PIO_WORKITEM_ROUTINE)FlpSerializedNdisRequestWorkerRoutine, DelayedWorkQueue, Context);
      goto LABEL_6;
    }
    v21 = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(v21 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v21) >= *(_WORD *)(v21 + 16) )
    {
      ++*(_DWORD *)(v21 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v21 + 56))(v11, v21);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v21, v11);
    }
    return 3221225558LL;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"serialized request (FLNG)");
    return 3221225626LL;
  }
}
