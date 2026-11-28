/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C00A3390
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C009F58C (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C009F740 (WfpIpAddressCheckAndDelete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B33E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BDB44 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     Fl6tMapAddress @ 0x1C01C30E0 (Fl6tMapAddress.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01D983C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
