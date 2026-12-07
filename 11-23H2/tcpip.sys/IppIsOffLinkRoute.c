/*
 * XREFs of IppIsOffLinkRoute
 * Callers:
 *     IpNlpSuspectPathReachability
 *     IppDetectGatewayReachability
 *     IppFindAlternateRoutesForPathAtDpc
 *     IppFindNextHopAtDpc
 *     IppIsUnconstrainedRouteLookupAllowed
 *     IppSetAllRouteState
 * Callees:
 *     <none>
 */

char __fastcall IppIsOffLinkRoute(__int64 a1)
{
  char v1; // cl
  char v3; // al

  if ( !*(_QWORD *)(a1 + 144) )
  {
    return 0;
  }
  v3 = *(_BYTE *)(a1 + 28);
  v1 = 1;
  if ( (v3 & 1) != 0 )
  {
    return 0;
  }
  return v1;
}
