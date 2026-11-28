/*
 * XREFs of PciDeviceAllowChangeBootConfigAtRuntime @ 0x1C0008A8C
 * Callers:
 *     PciGenericRequirementsAllowed @ 0x1C004F1D4 (PciGenericRequirementsAllowed.c)
 *     PciDevice_QueryStop @ 0x1C006BC40 (PciDevice_QueryStop.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceAllowChangeBootConfigAtRuntime(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 1956) - 3) > 1 || LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) == 0;
}
