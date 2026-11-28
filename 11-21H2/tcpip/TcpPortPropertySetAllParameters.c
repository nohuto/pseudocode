/*
 * XREFs of TcpPortPropertySetAllParameters @ 0x1C01310A4
 * Callers:
 *     TcpPortPropertyInitialize @ 0x1C00C1D18 (TcpPortPropertyInitialize.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C0131630 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C00ACBC8 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertySetAllParameters(_WORD *a1, int *a2, char a3)
{
  int v4; // eax
  unsigned int v7; // ebx
  __int64 Entry; // rcx
  __int64 Pool2; // rax
  __int64 *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 != -1 )
  {
    if ( v4 == 2 )
      *a2 = 1;
    KeAcquireInStackQueuedSpinLock(&qword_1C0219208, &LockHandle);
    while ( dword_1C0219210 )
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
      v10 = (__int64 *)qword_1C021A108;
      if ( *(__int64 **)qword_1C021A108 != &qword_1C021A100 )
        __fastfail(3u);
      *(_QWORD *)Entry = &qword_1C021A100;
      *(_QWORD *)(Entry + 8) = v10;
      *v10 = Entry;
      qword_1C021A108 = Entry;
    }
    v7 = 0;
    *(_DWORD *)(Entry + 20) = *a2;
    goto LABEL_14;
  }
  v7 = 0;
LABEL_15:
  if ( !a3 && !*a2 )
    dword_1C0218598 |= 4u;
  return v7;
}
