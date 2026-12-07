/*
 * XREFs of PciHandleHotPlugCommandFailure
 * Callers:
 *     PciProcessControllerActionQueue
 * Callees:
 *     <none>
 */

void __fastcall PciHandleHotPlugCommandFailure(__int64 a1)
{
  bool v1; // zf
  _DWORD *Pool2; // rbx
  int v4; // eax
  __int64 v5; // rax
  _QWORD *v6; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 32) == 2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'BicP');
    if ( Pool2 )
    {
      v4 = *(_DWORD *)(a1 + 32);
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          Pool2[4] = 14;
        }
      }
      else
      {
        Pool2[4] = 15;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 56LL), &LockHandle);
      v5 = *(_QWORD *)(a1 + 24) + 40LL;
      v6 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 48LL);
      if ( *v6 != v5 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)Pool2 + 1) = v6;
      *(_QWORD *)Pool2 = v5;
      *v6 = Pool2;
      *(_QWORD *)(v5 + 8) = Pool2;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
