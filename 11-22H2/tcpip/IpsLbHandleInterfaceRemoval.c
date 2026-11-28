/*
 * XREFs of IpsLbHandleInterfaceRemoval @ 0x1C01D252C
 * Callers:
 *     IpsLbInterfaceChangeCallback @ 0x1C01D25C0 (IpsLbInterfaceChangeCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall IpsLbHandleInterfaceRemoval(_QWORD *a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_1C021CBA8, &LockHandle);
  while ( dword_1C021CBB0 )
    ;
  if ( *a1 == *((_QWORD *)&xmmword_1C021CBC0 + 1) )
  {
    xmmword_1C021CBC0 = 0LL;
    dword_1C021CBD0 = 0;
    word_1C021CBD4 = 0;
  }
  else if ( *a1 == *((_QWORD *)&xmmword_1C021CBD8 + 1) )
  {
    xmmword_1C021CBD8 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
