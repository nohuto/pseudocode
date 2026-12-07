/*
 * XREFs of EQoSCreateActiveStoreNetPolicy
 * Callers:
 *     UQoSCreatePolicyInternal
 * Callees:
 *     EQoSCleanupPolicyTable
 *     EQoSCleanupQoSProfile
 *     EQoSCreateNetPolicy
 *     EQoSCreateQoSProfile
 *     EQoSDeleteAppName
 *     EQoSGetAppName
 *     EQoSInsertNetPolicyBlock
 *     EQoSpIncrementPolicyEpoch
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSpLookupOrCreatePolicyTable
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        const void **a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int Size,
        PVOID a6,
        __int64 a7,
        __int128 *a8,
        _QWORD *a9)
{
  _QWORD *v9; // rdi
  unsigned __int16 *v10; // rax
  unsigned __int16 *v15; // rcx
  __int64 result; // rax
  __int128 *v17; // rsi
  int v18; // ebx
  PVOID *i; // rbx
  _QWORD *v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  volatile signed __int32 *v23; // rcx
  __int64 v24; // rdx
  __int64 *v25; // rax
  PVOID v26; // [rsp+48h] [rbp-41h] BYREF
  PVOID P; // [rsp+50h] [rbp-39h] BYREF
  _QWORD *v28; // [rsp+58h] [rbp-31h] BYREF
  __int64 v29; // [rsp+60h] [rbp-29h] BYREF
  __int128 v30; // [rsp+68h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF

  v9 = a9;
  v10 = (unsigned __int16 *)a6;
  v26 = 0LL;
  v29 = 0LL;
  a6 = 0LL;
  v28 = 0LL;
  P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = 0LL;
  if ( a9 )
  {
    *a9 = 0LL;
  }
  v15 = (unsigned __int16 *)&v30;
  if ( v10 )
  {
    v15 = v10;
  }
  result = EQoSGetAppName(v15, a2, (__int64 *)&P);
  if ( (int)result >= 0 )
  {
    v17 = a8;
    v18 = EQoSCreateQoSProfile(a8, &a6);
    if ( v18 >= 0 )
    {
      KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
      while ( dword_1C021EEE8 )
      {
        ;
      }
      if ( a1 )
      {
        for ( i = (PVOID *)EQoSPolicyTableList; ; i = (PVOID *)*i )
        {
          if ( i == &EQoSPolicyTableList )
          {
            goto LABEL_14;
          }
          v26 = i;
          if ( EQoSpLookupNetPolicyInNetBlockListByName(i + 5, a2, a1) )
          {
            break;
          }
        }
        v18 = -1073741635;
      }
      else
      {
LABEL_14:
        v18 = EQoSpLookupOrCreatePolicyTable(a4, Size, &v26, &v29);
        if ( v18 >= 0 )
        {
          v18 = EQoSCreateNetPolicy(a1, a2, a3, (__int64)P, a7, (__int64 *)&a6, &v28);
          if ( v18 >= 0 )
          {
            v20 = v26;
            EQoSInsertNetPolicyBlock((__int64)v26, v28);
            v21 = v29;
            if ( v29 )
            {
              v22 = *(_QWORD **)(v29 + 8);
              if ( *v22 != v29 )
              {
                goto LABEL_38;
              }
              *v20 = v29;
              v20[1] = v22;
              *v22 = v20;
              *(_QWORD *)(v21 + 8) = v20;
            }
            _InterlockedExchangeAdd(&EQoSpPolicyCount, 1u);
            if ( *((_DWORD *)v17 + 2) != -1 || *((_QWORD *)v17 + 2) != -1LL )
            {
              _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, 1u);
            }
            EQoSpIncrementPolicyEpoch();
            v18 = 0;
            if ( v9 )
            {
              *v9 = v28;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v18 >= 0 )
      {
LABEL_32:
        if ( P )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
          {
            EQoSDeleteAppName(P);
          }
        }
        return (unsigned int)v18;
      }
    }
    v23 = (volatile signed __int32 *)a6;
    if ( !a6 )
    {
LABEL_30:
      if ( v29 )
      {
        a9 = 0LL;
        EQoSCleanupPolicyTable(v26, &a9);
      }
      goto LABEL_32;
    }
    v24 = *(_QWORD *)a6;
    if ( *(PVOID *)(*(_QWORD *)a6 + 8LL) == a6 )
    {
      v25 = (__int64 *)*((_QWORD *)a6 + 1);
      if ( (PVOID)*v25 == a6 )
      {
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        if ( _InterlockedDecrement(v23 + 8) == 1 )
        {
          EQoSCleanupQoSProfile((void **)a6, v24);
        }
        goto LABEL_30;
      }
    }
LABEL_38:
    __fastfail(3u);
  }
  return result;
}
