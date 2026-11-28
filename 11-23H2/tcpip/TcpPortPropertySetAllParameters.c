/*
 * XREFs of TcpPortPropertySetAllParameters @ 0x1C0143784
 * Callers:
 *     TcpPortPropertyInitialize @ 0x1C00CE390 (TcpPortPropertyInitialize.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C0143CE0 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C0059508 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertySetAllParameters(_WORD *a1, int *a2, char a3)
{
  int v4; // eax
  unsigned int v7; // ebx
  __int64 Entry; // rdx
  __int64 Pool2; // rax
  __int64 *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 != -1 )
  {
    if ( v4 == 2 )
      *a2 = 1;
    KeAcquireInStackQueuedSpinLock(&qword_1C0222800, &LockHandle);
    while ( dword_1C0222808 )
      ;
    Entry = TcpPortPropertyLocateEntry(a1, 1);
    if ( !Entry )
    {
      Pool2 = ExAllocatePool2(64LL, 24LL, 1917870932LL);
      Entry = Pool2;
      if ( !Pool2 )
      {
        v7 = -1073741801;
LABEL_14:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_15;
      }
      *(_DWORD *)(Pool2 + 16) = *(_DWORD *)a1;
      v10 = (__int64 *)qword_1C0224288;
      if ( *(__int64 **)qword_1C0224288 != &qword_1C0224280 )
        __fastfail(3u);
      *(_QWORD *)Entry = &qword_1C0224280;
      *(_QWORD *)(Entry + 8) = v10;
      *v10 = Entry;
      qword_1C0224288 = Entry;
    }
    v7 = 0;
    *(_DWORD *)(Entry + 20) = *a2;
    goto LABEL_14;
  }
  v7 = 0;
LABEL_15:
  if ( !a3 && !*a2 )
    dword_1C0221978 |= 4u;
  return v7;
}
