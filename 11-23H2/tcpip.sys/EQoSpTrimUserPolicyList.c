/*
 * XREFs of EQoSpTrimUserPolicyList
 * Callers:
 *     EQoSpProcessPolicyChange
 * Callees:
 *     EQoSIsUserLoggedOn
 *     EQoSLookupPolicyTableEx
 *     EQoSpCleanupNetPolicyBlocks
 *     EQoSpCleanupPolicyTableIfEmpty
 *     EQoSpCleanupUrlSection
 *     memmove
 *     RtlAcquireReadLock
 */

void EQoSpTrimUserPolicyList()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi
  PVOID *i; // rsi
  _QWORD *Pool2; // rax
  _QWORD *v4; // r14
  _QWORD *v5; // rsi
  void *v6; // rcx
  void *v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v0 = 0LL;
  NewIrql = 0;
  v1 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
  {
    if ( i[4] )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *((unsigned int *)i + 6) + 40LL, 'tSQE');
      v4 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[3] = 0LL;
      Pool2[4] = 0LL;
      Pool2[2] = Pool2 + 5;
      *((_DWORD *)Pool2 + 2) = *((_DWORD *)i + 6);
      memmove(Pool2 + 5, i[4], *((unsigned int *)i + 6));
      v4[3] = i[2];
      *v4 = v0;
      v0 = v4;
    }
  }
  _InterlockedDecrement(&dword_1C021EEE8);
  KeLowerIrql(NewIrql);
  while ( 1 )
  {
    v5 = v0;
    if ( !v0 )
    {
      break;
    }
    v6 = (void *)v0[2];
    v0 = (_QWORD *)*v0;
    if ( EQoSIsUserLoggedOn(v6) )
    {
      ExFreePoolWithTag(v5, 'tSQE');
    }
    else
    {
      *v5 = v1;
      v1 = v5;
    }
  }
  while ( v1 )
  {
    v13 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = v1;
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C021EEE8 )
    {
      ;
    }
    v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v1[2], 0LL);
    v9 = v8;
    if ( v8 && v8[2] == v1[3] )
    {
      EQoSpCleanupNetPolicyBlocks((__int64)v8, qword_1C0224620, &v13);
      v10 = (_QWORD *)v9[7];
      if ( v10 )
      {
        EQoSpCleanupUrlSection(v10, (__int64)&v13);
        v9[7] = 0LL;
      }
      if ( !EQoSpCleanupPolicyTableIfEmpty(v9) )
      {
        v9[2] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v13));
    _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (_QWORD *)*v1;
    ExFreePoolWithTag(v7, 'tSQE');
  }
}
