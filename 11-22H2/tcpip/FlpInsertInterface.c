/*
 * XREFs of FlpInsertInterface @ 0x1C008BAC0
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C008C1F4 (FlpOpenAdapterComplete.c)
 *     FlRdmaBindAdapter @ 0x1C00A3840 (FlRdmaBindAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpInsertInterface(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v4 = (_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v5 + 8) != a1 + 24 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 24) = v4;
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *v4 = v6;
  ++*(_DWORD *)(a1 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
