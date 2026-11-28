/*
 * XREFs of PciWheaUninit @ 0x1C002F814
 * Callers:
 *     PciDriverUnload @ 0x1C0074FB0 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
