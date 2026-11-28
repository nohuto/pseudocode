/*
 * XREFs of IpsLbHandleInterfaceRemoval @ 0x1C01C9E18
 * Callers:
 *     IpsLbInterfaceChangeCallback @ 0x1C01C9EB0 (IpsLbInterfaceChangeCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall IpsLbHandleInterfaceRemoval(_QWORD *a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_1C0213C88, &LockHandle);
  while ( dword_1C0213C90 )
    ;
  if ( *a1 == *((_QWORD *)&xmmword_1C0213CA0 + 1) )
  {
    xmmword_1C0213CA0 = 0LL;
    dword_1C0213CB0 = 0;
    word_1C0213CB4 = 0;
  }
  else if ( *a1 == *((_QWORD *)&xmmword_1C0213CB8 + 1) )
  {
    xmmword_1C0213CB8 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
