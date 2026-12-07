/*
 * XREFs of EQoSDeleteActiveStoreNetPolicy
 * Callers:
 *     UQoSDeleteAllPolicies
 *     UQoSDeletePolicy
 *     UQoSDeletePolicyByNameInternal
 * Callees:
 *     EQoSEqualUnicodeString
 *     EQoSpCleanupPolicyTableIfEmpty
 *     EQoSpDeleteNetPolicyBlock
 *     EQoSpIncrementPolicyEpoch
 */

__int64 __fastcall EQoSDeleteActiveStoreNetPolicy(const void *a1, int a2, __int64 a3)
{
  char v4; // r13
  unsigned int v5; // r12d
  PVOID *v6; // rdi
  PVOID *v7; // rax
  char v8; // r15
  PVOID *v9; // r14
  PVOID *v10; // rsi
  const void *v11; // rax
  const void **v12; // rbx
  PVOID *v14; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v18 = 0LL;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = -1073741275;
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C021EEE8 )
  {
    ;
  }
  v6 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
  {
    goto LABEL_23;
  }
  while ( 2 )
  {
    v7 = v6;
    v8 = 0;
    v6 = (PVOID *)*v6;
    v14 = v7;
    v9 = v7 + 5;
    v10 = (PVOID *)v7[5];
    if ( v10 == v7 + 5 )
    {
      goto LABEL_20;
    }
    v11 = a1;
    do
    {
      v12 = (const void **)v10;
      v10 = (PVOID *)*v10;
      if ( v11 != v12[2] )
      {
        continue;
      }
      if ( !a2 )
      {
        if ( (const void **)a3 != v12 )
        {
          continue;
        }
LABEL_15:
        EQoSpDeleteNetPolicyBlock(v12, &v18);
        v5 = 0;
        v4 = 1;
        v8 = 1;
        if ( a2 != 2 )
        {
          goto LABEL_19;
        }
        goto LABEL_16;
      }
      if ( a2 == 1 )
      {
        if ( !v12[6] )
        {
          continue;
        }
        if ( EQoSEqualUnicodeString(v12 + 5, a3) )
        {
          goto LABEL_15;
        }
      }
      else if ( (const void *)a3 == v12[3] )
      {
        goto LABEL_15;
      }
LABEL_16:
      v11 = a1;
    }
    while ( v10 != v9 );
    if ( !v8 )
    {
      goto LABEL_20;
    }
LABEL_19:
    EQoSpCleanupPolicyTableIfEmpty(v14);
    if ( a2 == 2 )
    {
LABEL_20:
      if ( v6 == &EQoSPolicyTableList )
      {
        break;
      }
      continue;
    }
    break;
  }
  if ( v4 )
  {
    _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v18));
    _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v18);
    EQoSpIncrementPolicyEpoch();
  }
LABEL_23:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
