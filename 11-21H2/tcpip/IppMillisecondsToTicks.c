/*
 * XREFs of IppMillisecondsToTicks @ 0x1C0066580
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C003EAFC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0066234 (IppCreatePhysicalInterfaceRequest.c)
 *     IppCreateInterface @ 0x1C009896C (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C0099C00 (IppNeighborReachableTicks.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C018C2DC (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C018DF2C (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C018E090 (IppStartMfeTimer.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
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
