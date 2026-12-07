/*
 * XREFs of TcpFindAndReferenceStandbySynTcb
 * Callers:
 *     TcpResumeConnectionOnListener
 * Callees:
 *     TcpGetAndWriteLockPartition
 */

volatile signed __int32 *__fastcall TcpFindAndReferenceStandbySynTcb(__int64 a1)
{
  unsigned __int64 v1; // rbx
  int v2; // esi
  PKSPIN_LOCK *v3; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  volatile signed __int32 *p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(_DWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Context, 0, sizeof(Context));
  v3 = TcpGetAndWriteLockPartition(v1, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[1] + 2, v1, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[1] + 2, &Context) )
  {
    p_Blink = (volatile signed __int32 *)&i[-1].Linkage.Blink;
    if ( LODWORD(i[2].Linkage.Flink) == v2 )
    {
      _InterlockedIncrement(p_Blink + 2);
      goto LABEL_5;
    }
  }
  p_Blink = 0LL;
LABEL_5:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return p_Blink;
}
