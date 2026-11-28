/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C0009794
 * Callers:
 *     PciBuildRequirementsList @ 0x1C004BB40 (PciBuildRequirementsList.c)
 *     PciBuildCurrentResourceList @ 0x1C0050140 (PciBuildCurrentResourceList.c)
 *     PciDecodesFromDeviceResources @ 0x1C0052854 (PciDecodesFromDeviceResources.c)
 *     PciBridgeInterface_Constructor @ 0x1C0055B90 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 48) == 1
      && (*(_BYTE *)(a1 + 43) == 1 || !*(_BYTE *)(a1 + 777) || (*(_DWORD *)(a1 + 1432) & 0x40000LL) != 0);
}
