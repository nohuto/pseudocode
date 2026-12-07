/*
 * XREFs of FlpQueueWolPatternEntryDelete
 * Callers:
 *     FlpSetWolPattern
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock
 */

void __fastcall FlpQueueWolPatternEntryDelete(KSPIN_LOCK *Context, int a2)
{
  char *v4; // rdi
  char *v5; // rax
  char **v6; // rbx
  char **v7; // rcx
  char **v8; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
  {
    ;
  }
  v4 = (char *)(Context + 101);
  v5 = (char *)Context[101];
  do
  {
    if ( v5 == v4 )
    {
      goto LABEL_6;
    }
    v6 = (char **)v5;
    v5 = *(char **)v5;
  }
  while ( *((_DWORD *)v6 + 42) != a2 );
  if ( *((char ***)v5 + 1) != v6 )
  {
    goto LABEL_12;
  }
  v7 = (char **)v6[1];
  if ( *v7 != (char *)v6 )
  {
    goto LABEL_12;
  }
  *v7 = v5;
  *((_QWORD *)v5 + 1) = v7;
  if ( (unsigned int)FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context) != 259 )
  {
    v8 = (char **)Context[102];
    if ( *v8 == v4 )
    {
      *v6 = v4;
      v6[1] = (char *)v8;
      *v8 = (char *)v6;
      Context[102] = (KSPIN_LOCK)v6;
      goto LABEL_6;
    }
LABEL_12:
    __fastfail(3u);
  }
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
