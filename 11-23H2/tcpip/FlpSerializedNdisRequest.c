/*
 * XREFs of FlpSerializedNdisRequest @ 0x1C008A368
 * Callers:
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlStatus @ 0x1C009D110 (FlStatus.c)
 *     FlSetInterface @ 0x1C009F980 (FlSetInterface.c)
 * Callees:
 *     FlpSerializedNdisRequestUnderLock @ 0x1C009BAA8 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedNdisRequest(
        KSPIN_LOCK *Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v7 = FlpSerializedNdisRequestUnderLock(Context, a5, a6);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
