/*
 * XREFs of PciHandleHotPlugCommandFailure @ 0x1C0024F5C
 * Callers:
 *     PciProcessControllerActionQueue @ 0x1C00251E4 (PciProcessControllerActionQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall PciHandleHotPlugCommandFailure(__int64 a1)
{
  bool v1; // zf
  __int64 Pool2; // rbx
  int v4; // eax
  __int64 v5; // rax
  __int64 *v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 32) == 2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v1 )
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 1114202960LL);
    if ( Pool2 )
    {
      v4 = *(_DWORD *)(a1 + 32);
      if ( v4 )
      {
        if ( v4 == 1 )
          *(_DWORD *)(Pool2 + 16) = 14;
      }
      else
      {
        *(_DWORD *)(Pool2 + 16) = 15;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 56LL), &LockHandle);
      v5 = *(_QWORD *)(a1 + 24) + 40LL;
      v6 = *(__int64 **)(*(_QWORD *)(a1 + 24) + 48LL);
      if ( *v6 != v5 )
        __fastfail(3u);
      *(_QWORD *)(Pool2 + 8) = v6;
      *(_QWORD *)Pool2 = v5;
      *v6 = Pool2;
      *(_QWORD *)(v5 + 8) = Pool2;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
