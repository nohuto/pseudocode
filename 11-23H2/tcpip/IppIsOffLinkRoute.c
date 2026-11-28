/*
 * XREFs of IppIsOffLinkRoute @ 0x1C0016B78
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0001F60 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C0016A10 (IpNlpSuspectPathReachability.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C00A2820 (IppDetectGatewayReachability.c)
 *     IppIsUnconstrainedRouteLookupAllowed @ 0x1C00DFE6E (IppIsUnconstrainedRouteLookupAllowed.c)
 *     IppSetAllRouteState @ 0x1C0186AC4 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsOffLinkRoute(__int64 a1)
{
  char v1; // cl
  char v3; // al

  if ( !*(_QWORD *)(a1 + 144) )
    return 0;
  v3 = *(_BYTE *)(a1 + 28);
  v1 = 1;
  if ( (v3 & 1) != 0 )
    return 0;
  return v1;
}
