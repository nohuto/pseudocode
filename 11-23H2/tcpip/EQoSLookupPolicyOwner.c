/*
 * XREFs of EQoSLookupPolicyOwner @ 0x1C0175208
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0173A6C (EQoSDispatchIoctl.c)
 *     UQoSAttachClient @ 0x1C0178430 (UQoSAttachClient.c)
 * Callees:
 *     EQoSTryReferencePolicyOwner @ 0x1C00D3B44 (EQoSTryReferencePolicyOwner.c)
 *     Feature_934278457__private_IsEnabledDeviceUsage @ 0x1C00D3BBC (Feature_934278457__private_IsEnabledDeviceUsage.c)
 */

__int64 __fastcall EQoSLookupPolicyOwner(_DWORD *a1)
{
  __int64 i; // rbx

  for ( i = EQoSpPolicyOwnerCacheList; (__int64 *)i != &EQoSpPolicyOwnerCacheList; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 20) == *a1
      && *(_DWORD *)(i + 24) == a1[1]
      && *(_DWORD *)(i + 28) == a1[2]
      && *(_DWORD *)(i + 32) == a1[3] )
    {
      if ( !(unsigned int)Feature_934278457__private_IsEnabledDeviceUsage() )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 16));
        return i;
      }
      if ( EQoSTryReferencePolicyOwner(i) )
        return i;
    }
  }
  return 0LL;
}
