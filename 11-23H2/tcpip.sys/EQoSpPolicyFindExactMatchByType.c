/*
 * XREFs of EQoSpPolicyFindExactMatchByType
 * Callers:
 *     EQoSPolicyFindExactMatch
 * Callees:
 *     EQoSLookupPolicyTableEx
 *     EQoSMatchNetPolicy
 *     RoReferenceEx
 */

__int64 __fastcall EQoSpPolicyFindExactMatchByType(__int64 a1, char a2)
{
  void *v3; // rdx
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( a2 )
  {
    v3 = *(void **)(a1 + 56);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v3, 0LL);
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = EQoSMatchNetPolicy((__int64)v4, (__int16 *)a1);
  if ( !v5 )
  {
    return 0LL;
  }
  RoReferenceEx((volatile signed __int32 *)(v5[17] + 32), v6, v5);
  return *(_QWORD *)(v7 + 136);
}
