/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint
 * Callers:
 *     InitializeEndpointContextFromParentContext
 *     IPSecAleConnectCalloutClassify
 *     IPSecCopySecurityRealmIdToAleIPsecContext
 *     WfpAleCopySecureSocketInfoFromParent
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleProcessPostClassifySocketOptions
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetRequireSecurityOnEndpoint(__int64 a1)
{
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 200));
  result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(a1 + 200), 4u);
  if ( (result & 4) == 0 )
  {
    _InterlockedIncrement(&gIPSecRequireSecurityConnectionCount);
  }
  return result;
}
