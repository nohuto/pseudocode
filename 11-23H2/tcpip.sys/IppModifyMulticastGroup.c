/*
 * XREFs of IppModifyMulticastGroup
 * Callers:
 *     IppCreateMulticastSessionStateComplete
 *     IppModifyMulticastSessionState
 * Callees:
 *     IppModifyMulticastGroupUnderLock
 */

__int64 __fastcall IppModifyMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        __int64 *a8)
{
  __int64 v8; // rbx
  unsigned int v13; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 392), &LockHandle);
  while ( *(_DWORD *)(v8 + 400) )
  {
    ;
  }
  v13 = IppModifyMulticastGroupUnderLock(a1, a2, a3, a4, a5, a6, a7, a8);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v13;
}
