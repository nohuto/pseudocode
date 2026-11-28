/*
 * XREFs of PciPreScanFreeBridgeRaw @ 0x1C005C7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPreScanFreeBridgeRaw(void *a1)
{
  ExFreePoolWithTag(a1, 0x42696350u);
}
