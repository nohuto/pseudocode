/*
 * XREFs of TcpPortPropertyDeleteAllParameters @ 0x1C01434FC
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x1C0143CE0 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C0059508 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyDeleteAllParameters(_WORD *a1)
{
  _QWORD *Entry; // rax
  void *v3; // rbx
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  void **v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_1C0222800, &LockHandle);
  while ( dword_1C0222808 )
    ;
  Entry = (_QWORD *)TcpPortPropertyLocateEntry(a1, 1);
  v3 = Entry;
  if ( Entry )
  {
    v5 = (_QWORD *)*Entry;
    if ( *(_QWORD **)(*Entry + 8LL) != Entry || (v6 = (void **)Entry[1], *v6 != v3) )
      __fastfail(3u);
    *v6 = v5;
    v4 = 0;
    v5[1] = v6;
  }
  else
  {
    v4 = -1073741275;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
    ExFreePoolWithTag(v3, 0x72506354u);
  return v4;
}
