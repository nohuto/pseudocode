/*
 * XREFs of FlpSerializedNdisRequestWorkerRoutine @ 0x1C00422B0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlpSerializedNdisRequestWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  _SLIST_ENTRY **v3; // r14
  _SLIST_ENTRY *v4; // rbx
  _SLIST_ENTRY *Next; // rax
  __int64 v6; // rdx
  __int64 ListIndex; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v3 = (_SLIST_ENTRY **)(Context + 104);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (_SLIST_ENTRY *)v3 )
      break;
    if ( *((_SLIST_ENTRY ***)&v4->Next + 1) != v3 || (Next = v4->Next, *(&v4->Next->Next + 1) != v4) )
      __fastfail(3u);
    *v3 = Next;
    *((_QWORD *)&Next->Next + 1) = v3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ((void (__fastcall *)(char *, _SLIST_ENTRY *))v4[1].Next)(Context, v4);
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    ListIndex = PplpRetrieveListIndex(FlpRequestBlockPool, v6);
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) >= *(_WORD *)(ListIndex + 16) )
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(ListIndex + 56))(v4, ListIndex);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v4);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
    while ( *((_DWORD *)Context + 12) )
      ;
  }
  Context[120] = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8), 1u);
}
