/*
 * XREFs of PciBridgeInterface_GetDelayTime @ 0x1C000E220
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_GetDelayTime @ 0x1C000E4F0 (PciDevice_GetDelayTime.c)
 */

__int64 PciBridgeInterface_GetDelayTime()
{
  return PciDevice_GetDelayTime();
}
