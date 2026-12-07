/*
 * XREFs of EQoSpCleanupPolicyTableIfEmpty
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy
 *     EQoSpMergePolicyTableNetPolicies
 *     EQoSpTrimUserPolicyList
 * Callees:
 *     EQoSCleanupPolicyTable
 */

char __fastcall EQoSpCleanupPolicyTableIfEmpty(_QWORD *a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1[7] || (_QWORD *)a1[5] != a1 + 5 )
  {
    return 0;
  }
  EQoSCleanupPolicyTable(a1, &v2);
  return 1;
}
