/*
 * XREFs of PciDeviceAllowChangeBootConfigAtRuntime @ 0x1C000893C
 * Callers:
 *     PciGenericRequirementsAllowed @ 0x1C004EC34 (PciGenericRequirementsAllowed.c)
 *     PciDevice_QueryStop @ 0x1C006BBF0 (PciDevice_QueryStop.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceAllowChangeBootConfigAtRuntime(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 1956) - 3) > 1 || LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) == 0;
}
