/*
 * XREFs of EQoSCleanupPolicyGlobals
 * Callers:
 *     EQoSInitializePolicyGlobals
 *     EQoSStartModules
 *     EQoSStopModules
 * Callees:
 *     EQoSDeletePolicyOwner
 */

void EQoSCleanupPolicyGlobals()
{
  __int64 *v0; // rbx
  __int64 v1; // rdi
  __int64 v2; // rcx

  v0 = (__int64 *)&EQoSWellKnownPolicyOwners;
  v1 = 3LL;
  do
  {
    v2 = *v0;
    if ( *v0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
      {
        EQoSDeletePolicyOwner((_QWORD *)v2);
      }
      *v0 = 0LL;
    }
    ++v0;
    --v1;
  }
  while ( v1 );
  ExDeleteNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
}
