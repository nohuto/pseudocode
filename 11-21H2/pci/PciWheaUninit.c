/*
 * XREFs of PciWheaUninit @ 0x1C002B218
 * Callers:
 *     PciDriverUnload @ 0x1C0071370 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
