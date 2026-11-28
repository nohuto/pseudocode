/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C01A6A9C
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x1C0053064 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054798 (WfpAleProcessPostClassifySocketOptions.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01A64DC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x1C025E770 (IPSecAleConnectCalloutClassify.c)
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
