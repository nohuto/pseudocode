/*
 * XREFs of EQoSQueryAllActiveStoreNetPolicies @ 0x1C0174A98
 * Callers:
 *     UQoSEnumerateAllPoliciesInternal @ 0x1C0178038 (UQoSEnumerateAllPoliciesInternal.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpReturnNetPolicy @ 0x1C0176674 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0176BAC (EQoSpReturnUrlPolicy.c)
 */

__int64 __fastcall EQoSQueryAllActiveStoreNetPolicies(
        void *a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        unsigned int *a6,
        _DWORD *a7)
{
  unsigned int *v7; // rbx
  unsigned int v8; // edi
  PVOID v9; // r15
  char v10; // r14
  int v11; // r12d
  PVOID *v12; // rsi
  PVOID *v13; // r13
  PVOID *v14; // rbx
  unsigned int v15; // r14d
  __int64 v16; // r13
  PVOID *v17; // r15
  int v18; // r9d
  __int64 v19; // rcx
  unsigned int *v20; // r14
  unsigned int v21; // r15d
  __int64 v22; // r13
  __int64 v23; // rbx
  __int64 v24; // rcx
  unsigned int v25; // eax
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v28; // [rsp+38h] [rbp-30h] BYREF
  __int64 v29; // [rsp+40h] [rbp-28h]
  __int64 v30; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-18h]
  unsigned int v32; // [rsp+54h] [rbp-14h]

  v7 = a6;
  v8 = 0;
  v9 = a1;
  v30 = a5;
  NewIrql[0] = 0;
  v10 = a4;
  v32 = 0;
  v11 = 0;
  v31 = *a6;
  v29 = 0LL;
  v28 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v12 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    do
    {
      if ( !v10 || !*((_DWORD *)v12 + 6) )
      {
        v13 = v12 + 5;
        v14 = (PVOID *)v12[5];
        if ( v14 != v12 + 5 )
        {
          do
          {
            if ( !v9 || v9 == v14[2] )
            {
              v15 = 0;
              if ( *((_DWORD *)v14 + 8) )
              {
                v16 = v29;
                do
                {
                  v17 = &v14[18 * v15];
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v17[22] + 4);
                  if ( !a4 || ((_DWORD)v17[7] & 4) != 0 )
                  {
                    LOBYTE(v18) = a3;
                    v19 = EQoSpReturnNetPolicy(
                            (_DWORD)v12,
                            (_DWORD)v14,
                            (int)v17 + 40,
                            v18,
                            (__int64)&v30,
                            (__int64)&v28);
                    _InterlockedDecrement((volatile signed __int32 *)v17[22] + 6);
                    if ( v16 )
                      *(_QWORD *)(v16 + 8) = v28;
                    v16 = v19;
                    ++v11;
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v17[22] + 6);
                  }
                  ++v15;
                }
                while ( v15 < *((_DWORD *)v14 + 8) );
                v9 = a1;
                v29 = v16;
                v13 = v12 + 5;
              }
            }
            v14 = (PVOID *)*v14;
          }
          while ( v14 != v13 );
          v10 = a4;
        }
        if ( a2 )
        {
          if ( !v10 )
          {
            v20 = (unsigned int *)v12[7];
            if ( v20 )
            {
              v21 = 0;
              if ( *v20 )
              {
                v22 = v29;
                do
                {
                  v23 = 24LL * v21;
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)&v20[v23 + 24] + 16LL));
                  v24 = EQoSpReturnUrlPolicy(v12, &v20[v23 + 2], &v30, &v28);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v20[v23 + 24] + 24LL));
                  if ( v22 )
                    *(_QWORD *)(v22 + 8) = v28;
                  ++v11;
                  ++v21;
                  v22 = v24;
                }
                while ( v21 < *v20 );
                v29 = v24;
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
  _InterlockedDecrement(&dword_1C021DF38);
  KeLowerIrql(NewIrql[0]);
  v25 = v32;
  if ( v32 > v31 )
  {
    v8 = -1073741789;
  }
  else if ( a7 )
  {
    *a7 = v11;
  }
  *v7 = v25;
  return v8;
}
