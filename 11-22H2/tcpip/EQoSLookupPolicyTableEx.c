/*
 * XREFs of EQoSLookupPolicyTableEx @ 0x1C00BDD8C
 * Callers:
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00B76A0 (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00B7850 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C01758C4 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x1C0175940 (EQoSpMergePolicyTableList.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0175BA0 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpProcessPolicyChange @ 0x1C0176304 (EQoSpProcessPolicyChange.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0177080 (EQoSpTrimUserPolicyList.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C017B328 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpBuildFinalTables @ 0x1C024D03C (EQoSpBuildFinalTables.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSLookupPolicyTableEx(_QWORD *a1, void *a2, _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *i; // rbx
  void *v8; // rcx

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
  {
    for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
    {
      v8 = (void *)i[4];
      if ( !v8 )
        break;
      if ( RtlEqualSid(v8, a2) )
        return i;
    }
    if ( a3 )
      *a3 = i;
    return 0LL;
  }
  result = (_QWORD *)a1[1];
  if ( result == a1 || result[4] )
  {
    if ( a3 )
      *a3 = a1;
    return 0LL;
  }
  return result;
}
