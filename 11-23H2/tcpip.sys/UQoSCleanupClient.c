/*
 * XREFs of UQoSCleanupClient
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDeletePolicyOwner
 *     UQoSDeleteAllPolicies
 */

void __fastcall UQoSCleanupClient(_QWORD *P)
{
  __int64 v2; // rcx

  UQoSDeleteAllPolicies((__int64)P);
  v2 = P[7];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    EQoSDeletePolicyOwner((_QWORD *)v2);
  }
  ExFreePoolWithTag(P, 'nUQE');
}
