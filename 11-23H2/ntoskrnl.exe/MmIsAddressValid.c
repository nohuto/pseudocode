/*
 * XREFs of MmIsAddressValid
 * Callers:
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpDiscardVirtualAddressRange
 *     KiMarkBugCheckRegions
 *     PopMarkComponentsBootPhase
 *     sub_1403F621C
 * Callees:
 *     MmIsAddressValidEx
 */

BOOLEAN __stdcall MmIsAddressValid(PVOID VirtualAddress)
{
  return MmIsAddressValidEx((__int64)VirtualAddress);
}
