/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C001BD1C
 * Callers:
 *     PciDecodesFromDeviceResources @ 0x1C004BE84 (PciDecodesFromDeviceResources.c)
 *     PciBuildCurrentResourceList @ 0x1C004CE60 (PciBuildCurrentResourceList.c)
 *     PciBuildRequirementsList @ 0x1C004E470 (PciBuildRequirementsList.c)
 *     PciBridgeInterface_Constructor @ 0x1C0068530 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 48) != 1 )
    return 0;
  if ( *(_BYTE *)(a1 + 43) == 1 || !*(_BYTE *)(a1 + 777) )
    return 1;
  return (*(_DWORD *)(a1 + 1432) & 0x40000LL) != 0;
}
