/*
 * XREFs of EQoSQueryAllActiveStoreNetPolicies
 * Callers:
 *     UQoSEnumerateAllPoliciesInternal
 * Callees:
 *     EQoSpReturnNetPolicy
 *     EQoSpReturnUrlPolicy
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall EQoSQueryAllActiveStoreNetPolicies(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        unsigned int *a6,
        _DWORD *a7)
{
  unsigned int *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // r15
  char v10; // r14
  int v11; // r12d
  PVOID *v12; // rsi
  char *v13; // r13
  __int64 v14; // rbx
  unsigned int v15; // r14d
  char *v16; // r13
  __int64 v17; // r15
  char *v18; // rcx
  unsigned int *v19; // r14
  unsigned int v20; // r15d
  char *v21; // r13
  __int64 v22; // rbx
  char *v23; // rcx
  unsigned int v24; // eax
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+38h] [rbp-30h] BYREF
  char *v28; // [rsp+40h] [rbp-28h]
  __int64 v29; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-18h]
  unsigned int v31; // [rsp+54h] [rbp-14h]

  v7 = a6;
  v8 = 0;
  v9 = a1;
  v29 = a5;
  NewIrql[0] = 0;
  v10 = a4;
  v31 = 0;
  v11 = 0;
  v30 = *a6;
  v28 = 0LL;
  v27 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v12 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    do
    {
      if ( !v10 || !*((_DWORD *)v12 + 6) )
      {
        v13 = (char *)(v12 + 5);
        v14 = (__int64)v12[5];
        if ( (PVOID *)v14 != v12 + 5 )
        {
          do
          {
            if ( !v9 || v9 == *(_QWORD *)(v14 + 16) )
            {
              v15 = 0;
              if ( *(_DWORD *)(v14 + 32) )
              {
                v16 = v28;
                do
                {
                  v17 = v14 + 144LL * v15;
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v17 + 176) + 16LL));
                  if ( !a4 || (*(_DWORD *)(v17 + 56) & 4) != 0 )
                  {
                    v18 = EQoSpReturnNetPolicy(
                            (__int64)v12,
                            v14,
                            (unsigned __int16 *)(v17 + 40),
                            a3,
                            (__int64)&v29,
                            &v27);
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 176) + 24LL));
                    if ( v16 )
                    {
                      *((_QWORD *)v16 + 1) = v27;
                    }
                    v16 = v18;
                    ++v11;
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 176) + 24LL));
                  }
                  ++v15;
                }
                while ( v15 < *(_DWORD *)(v14 + 32) );
                v9 = a1;
                v28 = v16;
                v13 = (char *)(v12 + 5);
              }
            }
            v14 = *(_QWORD *)v14;
          }
          while ( (char *)v14 != v13 );
          v10 = a4;
        }
        if ( a2 )
        {
          if ( !v10 )
          {
            v19 = (unsigned int *)v12[7];
            if ( v19 )
            {
              v20 = 0;
              if ( *v19 )
              {
                v21 = v28;
                do
                {
                  v22 = 24LL * v20;
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)&v19[v22 + 24] + 16LL));
                  v23 = (char *)EQoSpReturnUrlPolicy(
                                  (__int64)v12,
                                  (unsigned __int16 *)&v19[v22 + 2],
                                  (__int64)&v29,
                                  &v27);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v19[v22 + 24] + 24LL));
                  if ( v21 )
                  {
                    *((_QWORD *)v21 + 1) = v27;
                  }
                  ++v11;
                  ++v20;
                  v21 = v23;
                }
                while ( v20 < *v19 );
                v28 = v23;
              }
            }
          }
        }
      }
      v12 = (PVOID *)*v12;
      v10 = a4;
      v9 = a1;
    }
    while ( v12 != &EQoSPolicyTableList );
    v7 = a6;
  }
  _InterlockedDecrement(&dword_1C021EEE8);
  KeLowerIrql(NewIrql[0]);
  v24 = v31;
  if ( v31 > v30 )
  {
    v8 = -1073741789;
  }
  else if ( a7 )
  {
    *a7 = v11;
  }
  *v7 = v24;
  return v8;
}
