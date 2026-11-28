/*
 * XREFs of EQoSCreateActiveStoreNetPolicy @ 0x1C01657A4
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C0169B74 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C016541C (EQoSCleanupPolicyTable.c)
 *     EQoSCreateNetPolicy @ 0x1C0165AE4 (EQoSCreateNetPolicy.c)
 *     EQoSDeleteAppName @ 0x1C0165EC4 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C0166000 (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C0166144 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C01676DC (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C01677F8 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C0167894 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSCleanupQoSProfile @ 0x1C016CCE0 (EQoSCleanupQoSProfile.c)
 *     EQoSCreateQoSProfile @ 0x1C016CE44 (EQoSCreateQoSProfile.c)
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        unsigned int Size,
        __int128 *a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  _QWORD *v9; // rdi
  __int128 *v14; // rcx
  __int64 result; // rax
  int PolicyTable; // ebx
  PVOID *i; // rbx
  _QWORD *v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // rcx
  volatile signed __int32 *v21; // rcx
  _QWORD *v22; // rax
  PVOID *v23; // rdx
  PVOID v24; // [rsp+48h] [rbp-41h] BYREF
  PVOID v25; // [rsp+50h] [rbp-39h]
  PVOID P; // [rsp+58h] [rbp-31h] BYREF
  __int64 v27; // [rsp+60h] [rbp-29h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h]
  __int128 v29; // [rsp+70h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF

  v9 = a9;
  v25 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 0LL;
  if ( a9 )
    *a9 = 0LL;
  v14 = &v29;
  if ( a6 )
    v14 = a6;
  result = EQoSGetAppName(v14, a2, &P);
  if ( (int)result >= 0 )
  {
    PolicyTable = EQoSCreateQoSProfile(a8, &v24);
    if ( PolicyTable >= 0 )
    {
      KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
      while ( dword_1C02158A8 )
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
          PolicyTable = EQoSCreateNetPolicy(a1, a2, a3, (_DWORD)P, a7, (__int64)&v24, (__int64)&v27);
          if ( PolicyTable >= 0 )
          {
            v18 = v25;
            EQoSInsertNetPolicyBlock(v25, v27);
            v19 = v28;
            if ( v28 )
            {
              v20 = *(_QWORD **)(v28 + 8);
              if ( *v20 != v28 )
                goto LABEL_38;
              *v18 = v28;
              v18[1] = v20;
              *v20 = v18;
              *(_QWORD *)(v19 + 8) = v18;
            }
            _InterlockedExchangeAdd(&EQoSpPolicyCount, 1u);
            if ( *(_DWORD *)(a8 + 8) != -1 || *(_QWORD *)(a8 + 16) != -1LL )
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
    v21 = (volatile signed __int32 *)v24;
    if ( !v24 )
    {
LABEL_30:
      if ( v28 )
      {
        a9 = 0LL;
        EQoSCleanupPolicyTable(v25, (__int64)&a9);
      }
      goto LABEL_32;
    }
    v22 = *(_QWORD **)v24;
    if ( *(PVOID *)(*(_QWORD *)v24 + 8LL) == v24 )
    {
      v23 = (PVOID *)*((_QWORD *)v24 + 1);
      if ( *v23 == v24 )
      {
        *v23 = v22;
        v22[1] = v23;
        if ( _InterlockedDecrement(v21 + 8) == 1 )
          EQoSCleanupQoSProfile(v24);
        goto LABEL_30;
      }
    }
LABEL_38:
    __fastfail(3u);
  }
  return result;
}
