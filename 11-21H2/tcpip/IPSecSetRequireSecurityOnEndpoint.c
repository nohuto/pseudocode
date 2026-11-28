/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C01997F0
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0059D88 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019923C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x1C0254220 (IPSecAleConnectCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetRequireSecurityOnEndpoint(__int64 a1)
{
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 200));
  result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(a1 + 200), 4u);
  if ( (result & 4) == 0 )
    _InterlockedIncrement(&gIPSecRequireSecurityConnectionCount);
  return result;
}
