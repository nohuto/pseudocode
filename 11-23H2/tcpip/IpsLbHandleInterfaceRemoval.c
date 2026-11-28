/*
 * XREFs of IpsLbHandleInterfaceRemoval @ 0x1C01D357C
 * Callers:
 *     IpsLbInterfaceChangeCallback @ 0x1C01D3610 (IpsLbInterfaceChangeCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall IpsLbHandleInterfaceRemoval(_QWORD *a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_1C021DBA8, &LockHandle);
  while ( dword_1C021DBB0 )
    ;
  if ( *a1 == *((_QWORD *)&xmmword_1C021DBC0 + 1) )
  {
    xmmword_1C021DBC0 = 0LL;
    dword_1C021DBD0 = 0;
    word_1C021DBD4 = 0;
  }
  else if ( *a1 == *((_QWORD *)&xmmword_1C021DBD8 + 1) )
  {
    xmmword_1C021DBD8 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
