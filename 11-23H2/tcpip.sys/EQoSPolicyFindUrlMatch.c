/*
 * XREFs of EQoSPolicyFindUrlMatch
 * Callers:
 *     EQoSHkeAcquireQoS
 * Callees:
 *     EQoSDereferenceQoSProfile
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSLookupPolicyTableEx
 *     EQoSPolicyFindUrlMatchInTable
 *     RtlAcquireReadLock
 */

__int64 __fastcall EQoSPolicyFindUrlMatch(__int64 a1, __int64 *a2)
{
  __int64 UrlMatchInTable; // rdi
  _QWORD *v5; // rax
  char v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  UrlMatchInTable = 0LL;
  v5 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, *(void **)(a1 + 48), 0LL);
  if ( !v5 || (UrlMatchInTable = EQoSPolicyFindUrlMatchInTable((__int64)v5, (__m128i *)a1)) == 0 )
  {
    v7 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, 0LL, 0LL);
    if ( v7 )
    {
      UrlMatchInTable = EQoSPolicyFindUrlMatchInTable((__int64)v7, (__m128i *)a1);
    }
  }
  _InterlockedDecrement(&dword_1C021EEE8);
  if ( UrlMatchInTable )
  {
    v8 = EQoSGetQoSProfileFlowHandle(UrlMatchInTable, 0LL, v6, 0);
    *a2 = v8;
    if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      *a2 = 0LL;
      EQoSDereferenceQoSProfile(UrlMatchInTable, v9);
      UrlMatchInTable = 0LL;
    }
  }
  KeLowerIrql(NewIrql);
  return UrlMatchInTable;
}
