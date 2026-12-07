/*
 * XREFs of FlpSerializedNdisRequestWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PplpRetrieveListIndex
 */

void __fastcall FlpSerializedNdisRequestWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  void **v3; // rsi
  void ***v4; // rdi
  void **v5; // rax
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
  {
    ;
  }
  v3 = (void **)(Context + 112);
  while ( 1 )
  {
    v4 = (void ***)*v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( v4[1] != v3 || (v5 = *v4, (*v4)[1] != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v5[1] = v3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ((void (__fastcall *)(char *, void ***))v4[2])(Context, v4);
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)FlpRequestBlockPool,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v4);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
    while ( *((_DWORD *)Context + 12) )
    {
      ;
    }
  }
  *((_DWORD *)Context + 39) &= ~0x10u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 11), 1u);
}
