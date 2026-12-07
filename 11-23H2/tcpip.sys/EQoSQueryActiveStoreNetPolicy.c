/*
 * XREFs of EQoSQueryActiveStoreNetPolicy
 * Callers:
 *     UQoSQueryPolicy
 *     UQoSQueryPolicyByNameInternal
 * Callees:
 *     EQoSEqualUnicodeString
 *     EQoSpLookupNetPolicyByCookie
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSpReturnNetPolicy
 *     EQoSpReturnUrlPolicy
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall EQoSQueryActiveStoreNetPolicy(
        _QWORD *a1,
        const void **a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        unsigned int *a7)
{
  char v7; // r15
  __int64 v8; // rdi
  unsigned int v12; // esi
  PVOID *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int *v16; // r12
  unsigned int *v17; // r15
  __int64 v18; // rax
  unsigned int v19; // [rsp+30h] [rbp-20h]
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-8h]
  unsigned int v23; // [rsp+4Ch] [rbp-4h]
  KIRQL NewIrql; // [rsp+90h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+50h]
  char v26; // [rsp+A8h] [rbp+58h]

  v26 = a4;
  v25 = a3;
  v23 = 0;
  v7 = a4;
  v20 = 0LL;
  v8 = a3;
  NewIrql = 0;
  if ( !a1 && !a2 )
  {
    return 3221225485LL;
  }
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v13 = (PVOID *)EQoSPolicyTableList;
  v21 = a6;
  v22 = *a7;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    while ( 1 )
    {
      if ( a1 )
      {
        v14 = (__int64)EQoSpLookupNetPolicyByCookie((__int64)v13, v8, a1);
      }
      else
      {
        v14 = EQoSpLookupNetPolicyInNetBlockListByName(v13 + 5, v8, a2);
      }
      v15 = v14;
      if ( v14 )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
        EQoSpReturnNetPolicy((__int64)v13, v15 - 40, (unsigned __int16 *)v15, a5, (__int64)&v21, &v20);
        v18 = *(_QWORD *)(v15 + 136);
        goto LABEL_20;
      }
      if ( v7 )
      {
        v16 = (unsigned int *)v13[7];
        if ( v16 )
        {
          if ( a2 )
          {
            v19 = *v16;
            if ( *v16 )
            {
              break;
            }
          }
        }
      }
LABEL_16:
      v13 = (PVOID *)*v13;
      if ( v13 == &EQoSPolicyTableList )
      {
        goto LABEL_21;
      }
      v8 = v25;
    }
    while ( 1 )
    {
      v17 = &v16[24 * v15];
      if ( EQoSEqualUnicodeString(a2, (__int64)(v17 + 2)) )
      {
        break;
      }
      v15 = (unsigned int)(v15 + 1);
      if ( (unsigned int)v15 >= v19 )
      {
        v7 = v26;
        goto LABEL_16;
      }
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*((_QWORD *)v17 + 12) + 16LL));
    EQoSpReturnUrlPolicy((__int64)v13, (unsigned __int16 *)v17 + 4, (__int64)&v21, &v20);
    v18 = *((_QWORD *)v17 + 12);
LABEL_20:
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 24));
    v12 = v22 < v23 ? 0xC0000023 : 0;
    *a7 = v23;
  }
LABEL_21:
  _InterlockedDecrement(&dword_1C021EEE8);
  KeLowerIrql(NewIrql);
  return v12;
}
