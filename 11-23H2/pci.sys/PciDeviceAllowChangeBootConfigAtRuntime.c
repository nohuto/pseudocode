/*
 * XREFs of PciDeviceAllowChangeBootConfigAtRuntime
 * Callers:
 *     PciDevice_QueryStop
 *     PciGenericRequirementsAllowed
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceAllowChangeBootConfigAtRuntime(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 1956) - 3) > 1 || PciDsmIgnoreBootConfigStrictMode == 0;
}
