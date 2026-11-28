/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C01A791C
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x1C00537F4 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054F28 (WfpAleProcessPostClassifySocketOptions.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01A735C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x1C025F770 (IPSecAleConnectCalloutClassify.c)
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
