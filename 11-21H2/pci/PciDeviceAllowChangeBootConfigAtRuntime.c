/*
 * XREFs of PciDeviceAllowChangeBootConfigAtRuntime @ 0x1C0002534
 * Callers:
 *     PciGenericRequirementsAllowed @ 0x1C004C364 (PciGenericRequirementsAllowed.c)
 *     PciDevice_QueryStop @ 0x1C006A760 (PciDevice_QueryStop.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceAllowChangeBootConfigAtRuntime(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 1952) - 3) > 1 || !LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters);
}
