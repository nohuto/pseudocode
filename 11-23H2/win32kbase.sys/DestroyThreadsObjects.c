/*
 * XREFs of DestroyThreadsObjects
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     _guard_dispatch_icall_nop
 *     DestroyCacheDCEntries
 *     HMAssignmentUnlockWorker
 *     IsCleanupW32ThreadLocksSupported
 *     ThreadUnlock1
 */

void DestroyThreadsObjects()
{
  struct tagTHREADINFO *v0; // rbp
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 *v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  v0 = gptiCurrent;
  DestroyCacheDCEntries((__int64)gptiCurrent);
  while ( *((_QWORD *)v0 + 53) )
  {
    ThreadUnlock1();
  }
  if ( (int)IsCleanupW32ThreadLocksSupported() >= 0 && qword_1C028DC60 )
  {
    qword_1C028DC60(v0);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v6);
  if ( *((_QWORD *)v0 + 140) )
  {
    if ( qword_1C028DC68 && (int)qword_1C028DC68() >= 0 && qword_1C028DC70 )
    {
      qword_1C028DC70(*((_QWORD *)v0 + 140), 1LL);
    }
    *((_QWORD *)v0 + 140) = 0LL;
  }
  if ( *((_QWORD *)v0 + 141) )
  {
    if ( qword_1C028DC78 && (int)qword_1C028DC78() >= 0 && qword_1C028DC80 )
    {
      qword_1C028DC80(*((_QWORD *)v0 + 141), 1LL);
    }
    *((_QWORD *)v0 + 141) = 0LL;
  }
  v1 = giheLast;
  if ( giheLast >= 0LL )
  {
    v2 = 24LL * giheLast;
    v3 = 32LL * giheLast;
    do
    {
      v4 = *((unsigned __int8 *)qword_1C0285EA8 + v3 + 24);
      if ( (_BYTE)v4 )
      {
        if ( (*((_BYTE *)&unk_1C0239D6C + 24 * v4) & 2) != 0 )
        {
          if ( (_BYTE)v4 == 2 )
          {
            v5 = (__int64 *)(*(_QWORD *)((char *)gpKernelHandleTable + v2) + 80LL);
            if ( *v5 )
            {
              if ( *(struct tagTHREADINFO **)(*v5 + 16) == v0 )
              {
                HMAssignmentUnlockWorker(v5);
              }
            }
          }
        }
        else if ( *(struct tagTHREADINFO **)((char *)gpKernelHandleTable + v2 + 8) == v0
               && (*((_BYTE *)qword_1C0285EA8 + v3 + 25) & 1) == 0 )
        {
          HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)((char *)qword_1C0285EA8 + v3));
        }
      }
      v3 -= 32LL;
      v2 -= 24LL;
      --v1;
    }
    while ( v1 >= 0 );
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v6);
}
