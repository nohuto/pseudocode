/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C00AAF04
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C007B160 (RscLibExIsNBLFitForCoalescing.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C0093220 (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00A80BC (WfpIpAddressCheckAndAdd.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     Fl6tMapAddress @ 0x1C01B86C0 (Fl6tMapAddress.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01D0F4C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
