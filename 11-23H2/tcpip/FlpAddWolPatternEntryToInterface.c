/*
 * XREFs of FlpAddWolPatternEntryToInterface @ 0x1C01BC0DC
 * Callers:
 *     FlpSetWolPattern @ 0x1C01BE7E0 (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C01BDD58 (FlpSerializedWolPatternRequestUnderLock.c)
 */

__int64 __fastcall FlpAddWolPatternEntryToInterface(KSPIN_LOCK *Context, KSPIN_LOCK a2)
{
  char *v4; // rcx
  KSPIN_LOCK *v5; // rdx
  KSPIN_LOCK *v6; // rax
  char **v7; // rax
  int v8; // edi
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v4 = (char *)(Context + 101);
  v5 = (KSPIN_LOCK *)Context[101];
  if ( v5 == Context + 101 )
  {
LABEL_6:
    v7 = (char **)Context[102];
    if ( *v7 == v4 )
    {
      *(_QWORD *)a2 = v4;
      *(_QWORD *)(a2 + 8) = v7;
      *v7 = (char *)a2;
      Context[102] = a2;
      v8 = FlpSerializedWolPatternRequestUnderLock(Context);
      if ( v8 >= 0 )
      {
LABEL_11:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)v8;
      }
      v9 = *(_QWORD *)a2;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
      {
        v10 = *(_QWORD **)(a2 + 8);
        if ( *v10 == a2 )
        {
          *v10 = v9;
          *(_QWORD *)(v9 + 8) = v10;
          goto LABEL_11;
        }
      }
    }
    __fastfail(3u);
  }
  while ( 1 )
  {
    v6 = v5;
    v5 = (KSPIN_LOCK *)*v5;
    if ( *((_DWORD *)v6 + 42) == *(_DWORD *)(a2 + 168) )
      break;
    if ( v5 == (KSPIN_LOCK *)v4 )
      goto LABEL_6;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 3221226026LL;
}
