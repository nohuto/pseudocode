/*
 * XREFs of VidSchiClearPeriodicFrameNotifications
 * Callers:
 *     VidSchiSetFlipDevice
 *     VidSchTerminateAdapter
 * Callees:
 *     VidSchDestroyPeriodicFrameNotification
 */

void __fastcall VidSchiClearPeriodicFrameNotifications(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  _DWORD *v8; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 8LL * (unsigned int)a2 + 3200);
  v5 = *(_QWORD *)(v4 + 78800);
  if ( v5 )
  {
    v6 = 0LL;
    v7 = 8LL;
    do
    {
      v8 = *(_DWORD **)(v6 + v5);
      if ( v8 )
      {
        VidSchDestroyPeriodicFrameNotification(v8, a2, a3);
        v5 = *(_QWORD *)(v4 + 78800);
      }
      v6 += 8LL;
      --v7;
    }
    while ( v7 );
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1728), &LockHandle);
    ExFreePoolWithTag(*(PVOID *)(v4 + 78800), 'baiV');
    *(_QWORD *)(v4 + 78800) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
