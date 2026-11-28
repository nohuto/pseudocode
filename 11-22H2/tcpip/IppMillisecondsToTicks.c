/*
 * XREFs of IppMillisecondsToTicks @ 0x1C00AA264
 * Callers:
 *     IppCreateInterface @ 0x1C008F3E0 (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C008FF60 (IppNeighborReachableTicks.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A9B5C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B7EF0 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B8A84 (Ipv6SetEchoRequestCreate.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019946C (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0199650 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C019B29C (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C019B400 (IppStartMfeTimer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMillisecondsToTicks(unsigned int a1)
{
  unsigned __int64 v1; // r8

  v1 = 2 * (unsigned __int64)a1 / 0x3E8;
  if ( !(_DWORD)v1 )
    LODWORD(v1) = a1 != 0;
  return (unsigned int)v1;
}
