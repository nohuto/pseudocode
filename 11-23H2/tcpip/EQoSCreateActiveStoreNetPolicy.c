/*
 * XREFs of EQoSCreateActiveStoreNetPolicy @ 0x1C01747D8
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C0178864 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C0174448 (EQoSCleanupPolicyTable.c)
 *     EQoSCreateNetPolicy @ 0x1C0174B18 (EQoSCreateNetPolicy.c)
 *     EQoSDeleteAppName @ 0x1C0174EF0 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C017502C (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C0175170 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C01763AC (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C01764E0 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C017657C (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSCleanupQoSProfile @ 0x1C017B7E8 (EQoSCleanupQoSProfile.c)
 *     EQoSCreateQoSProfile @ 0x1C017B958 (EQoSCreateQoSProfile.c)
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        unsigned int Size,
        PVOID a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  _QWORD *v9; // rdi
  __int128 *v10; // rax
  __int128 *v15; // rcx
  __int64 result; // rax
  __int64 v17; // rsi
  int PolicyTable; // ebx
  PVOID *i; // rbx
  PVOID *v20; // rax
  PVOID **v21; // rcx
  volatile signed __int32 *v22; // rcx
  _QWORD *v23; // rdx
  PVOID *v24; // rax
  PVOID *v25; // [rsp+48h] [rbp-41h]
  PVOID P; // [rsp+50h] [rbp-39h] BYREF
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  PVOID *v28; // [rsp+60h] [rbp-29h]
  __int128 v29; // [rsp+68h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF

  v9 = a9;
  v10 = (__int128 *)a6;
  v25 = 0LL;
  v28 = 0LL;
  a6 = 0LL;
  v27 = 0LL;
  P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 0LL;
  if ( a9 )
    *a9 = 0LL;
  v15 = &v29;
  if ( v10 )
    v15 = v10;
  result = EQoSGetAppName(v15, a2, &P);
  if ( (int)result >= 0 )
  {
    v17 = a8;
    PolicyTable = EQoSCreateQoSProfile(a8, &a6);
    if ( PolicyTable >= 0 )
    {
      KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
      while ( dword_1C021EEE8 )
        ;
      if ( a1 )
      {
        for ( i = (PVOID *)EQoSPolicyTableList; ; i = (PVOID *)*i )
        {
          if ( i == &EQoSPolicyTableList )
            goto LABEL_14;
          v25 = i;
          if ( EQoSpLookupNetPolicyInNetBlockListByName(i + 5, a2, a1) )
            break;
        }
        PolicyTable = -1073741635;
      }
      else
      {
LABEL_14:
        PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, Size);
        if ( PolicyTable >= 0 )
        {
          PolicyTable = EQoSCreateNetPolicy(a1, a2, a3, (_DWORD)P, a7, (__int64)&a6, (__int64)&v27);
          if ( PolicyTable >= 0 )
          {
            EQoSInsertNetPolicyBlock(v25, v27);
            v20 = v28;
            if ( v28 )
            {
              v21 = (PVOID **)v28[1];
              if ( *v21 != v28 )
                goto LABEL_38;
              *v25 = v28;
              v25[1] = v21;
              *v21 = v25;
              v20[1] = v25;
            }
            _InterlockedExchangeAdd(&EQoSpPolicyCount, 1u);
            if ( *(_DWORD *)(v17 + 8) != -1 || *(_QWORD *)(v17 + 16) != -1LL )
              _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, 1u);
            EQoSpIncrementPolicyEpoch();
            PolicyTable = 0;
            if ( v9 )
              *v9 = v27;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( PolicyTable >= 0 )
      {
LABEL_32:
        if ( P )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
            EQoSDeleteAppName(P);
        }
        return (unsigned int)PolicyTable;
      }
    }
    v22 = (volatile signed __int32 *)a6;
    if ( !a6 )
    {
LABEL_30:
      if ( v28 )
      {
        a9 = 0LL;
        EQoSCleanupPolicyTable(v25, (__int64)&a9);
      }
      goto LABEL_32;
    }
    v23 = *(_QWORD **)a6;
    if ( *(PVOID *)(*(_QWORD *)a6 + 8LL) == a6 )
    {
      v24 = (PVOID *)*((_QWORD *)a6 + 1);
      if ( *v24 == a6 )
      {
        *v24 = v23;
        v23[1] = v24;
        if ( _InterlockedDecrement(v22 + 8) == 1 )
          EQoSCleanupQoSProfile(a6);
        goto LABEL_30;
      }
    }
LABEL_38:
    __fastfail(3u);
  }
  return result;
}
