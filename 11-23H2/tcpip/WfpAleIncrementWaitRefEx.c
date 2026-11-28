/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C0087D88
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     TlShimFixupRedirectRecord @ 0x1C015BCAC (TlShimFixupRedirectRecord.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1C0166408 (AlepCreateAcceptRedirectRecord.c)
 *     AlepCreateRedirectRecord @ 0x1C0166584 (AlepCreateRedirectRecord.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01721EC (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0172590 (WfpAleAcquireProcessInformation.c)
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
