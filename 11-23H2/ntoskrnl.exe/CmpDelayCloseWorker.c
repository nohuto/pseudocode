/*
 * XREFs of CmpDelayCloseWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeThreadInfo
 *     CmpLockHashEntryExclusive
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpUnlockHashEntry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 */

__int64 __fastcall CmpDelayCloseWorker(__int64 a1)
{
  bool v1; // r12
  unsigned int v2; // edi
  _BYTE *v3; // r9
  int v4; // eax
  unsigned int v5; // ebp
  char *v6; // rsi
  unsigned int *v7; // r14
  unsigned int v8; // r15d
  unsigned int *v9; // rbx
  ULONG_PTR v10; // r13
  __int64 v11; // rax
  __int64 v13; // r8
  _QWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  bool v17; // [rsp+20h] [rbp-F8h]
  __int128 v18; // [rsp+28h] [rbp-F0h] BYREF
  __int128 v19; // [rsp+38h] [rbp-E0h] BYREF
  _OWORD v20[3]; // [rsp+48h] [rbp-D0h] BYREF
  char v21; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v22[12]; // [rsp+88h] [rbp-90h] BYREF
  char v23; // [rsp+94h] [rbp-84h] BYREF

  v1 = a1 != 0;
  v17 = a1 != 0;
  v18 = 0LL;
  memset(v20, 0, sizeof(v20));
  v19 = 0LL;
  CmpInitializeThreadInfo((__int64)&v19);
  CmpAttachToRegistryProcess((__int64)v20);
  CmpInitializeDelayDerefContext(&v18);
  CmpLockRegistry();
  if ( v1 )
  {
    goto LABEL_3;
  }
  do
  {
    _InterlockedExchange(&CmpDelayCloseWorkItemActive, 2);
    do
    {
LABEL_3:
      v2 = 0;
      ExAcquireFastMutex(&CmpDelayedCloseTableLock);
      v3 = v22;
      do
      {
        v4 = CmpDelayedCloseElements;
        if ( CmpDelayedCloseElements <= (unsigned int)CmpDelayedCloseSize && (!v1 || !CmpDelayedCloseElements) )
        {
          break;
        }
        v13 = qword_140C13D68 - 224;
        if ( *(__int64 **)qword_140C13D68 == &CmpDelayedLRUListHead )
        {
          v14 = *(_QWORD **)(qword_140C13D68 + 8);
          if ( *v14 == qword_140C13D68 )
          {
            continue;
          }
        }
        __fastfail(3u);
        qword_140C13D68 = *(_QWORD *)(qword_140C13D68 + 8);
        *v14 = &CmpDelayedLRUListHead;
        --qword_140D552B8;
        CmpDelayedCloseElements = v4 - 1;
        *((_QWORD *)v3 - 1) = *(_QWORD *)(v13 + 32);
        *(_QWORD *)v3 = v13;
        v15 = v2++;
        v22[24 * v15 + 8] = 0;
        *((_DWORD *)v3 + 3) = *(_DWORD *)(v13 + 16);
        v3 += 24;
        *(_BYTE *)(v13 + 64) |= 4u;
        *(_QWORD *)(v13 + 224) = &v22[24 * v15 + 8];
      }
      while ( v2 < 4 );
      ExReleaseFastMutex(&CmpDelayedCloseTableLock);
      v5 = 0;
      if ( v2 )
      {
        v6 = &v21;
        v7 = (unsigned int *)&v23;
        do
        {
          CmpLockHashEntryExclusive(*(_QWORD *)v6, *v7);
          v8 = v5;
          if ( v5 < v2 )
          {
            v9 = v7 - 3;
            do
            {
              if ( v9[3] == *((_DWORD *)v6 + 5) && *((_QWORD *)v9 - 1) == *(_QWORD *)v6 && !*((_BYTE *)v9 + 8) )
              {
                CmpLockKcbExclusive(*(_QWORD *)v9);
                v10 = 0LL;
                v11 = *(_QWORD *)(*(_QWORD *)v9 + 192LL);
                if ( v11 )
                {
                  v16 = *(_QWORD *)(v11 + 24);
                  if ( v16 )
                  {
                    v10 = *(_QWORD *)(v16 + 16);
                    CmpUnlockKcb(*(_QWORD *)v9);
                    CmpLockKcbExclusive(v10);
                    CmpLockKcbExclusive(*(_QWORD *)v9);
                  }
                }
                CmpCleanUpKcbCacheWithLock(*(_QWORD *)v9, (__int64)&v18);
                CmpUnlockKcb(*(_QWORD *)v9);
                if ( v10 )
                {
                  CmpUnlockKcb(v10);
                }
                v22[24 * v8 + 8] = 1;
              }
              ++v8;
              v9 += 6;
            }
            while ( v8 < v2 );
          }
          CmpUnlockHashEntry(*(_QWORD **)v6, *v7);
          ++v5;
          v7 += 6;
          v6 += 24;
        }
        while ( v5 < v2 );
        v1 = v17;
      }
    }
    while ( v2 == 4 );
  }
  while ( !v1 && _InterlockedCompareExchange(&CmpDelayCloseWorkItemActive, 0, 2) != 2 );
  CmpDrainDelayDerefContext(&v18, 0);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64 *)v20);
  return CmCleanupThreadInfo((__int64 *)&v19);
}
