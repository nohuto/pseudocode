/*
 * XREFs of FlpSerializedNdisRequest @ 0x1C0092518
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlStatus @ 0x1C00A5780 (FlStatus.c)
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 * Callees:
 *     FlpSerializedNdisRequestUnderLock @ 0x1C008A270 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedNdisRequest(
        KSPIN_LOCK *Context,
        _SLIST_ENTRY *a2,
        __int64 a3,
        _SLIST_ENTRY *a4,
        __int64 a5,
        _SLIST_ENTRY *a6)
{
  unsigned int v9; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v9 = FlpSerializedNdisRequestUnderLock((char *)Context, a2, 0LL, a4, a5, a6);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v9;
}
