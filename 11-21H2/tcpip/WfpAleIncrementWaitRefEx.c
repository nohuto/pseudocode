/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C0086290
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0062170 (WfpAleAcquireTokenInformation.c)
 *     WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC (WfpAleFindOrCreateUserTokenInformation.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00C7E3C (WfpAleAcquireTokenInformationEx.c)
 *     WfpAleAcquireUserTokenInformation @ 0x1C00C7F18 (WfpAleAcquireUserTokenInformation.c)
 *     WfpAleInsertUserTokenInformation @ 0x1C00C7FE0 (WfpAleInsertUserTokenInformation.c)
 *     TlShimFixupRedirectRecord @ 0x1C014A3D0 (TlShimFixupRedirectRecord.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1C0156B70 (AlepCreateAcceptRedirectRecord.c)
 *     AlepCreateRedirectRecord @ 0x1C0156CEC (AlepCreateRedirectRecord.c)
 *     WfpAleAcquireProcessInformation @ 0x1C016329C (WfpAleAcquireProcessInformation.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r9
  unsigned __int32 v3; // r8d

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
      break;
    if ( v3 == _InterlockedCompareExchange((volatile signed __int32 *)a1, v3 + 4 * a2, v3) )
      return 1;
  }
  return 0;
}
