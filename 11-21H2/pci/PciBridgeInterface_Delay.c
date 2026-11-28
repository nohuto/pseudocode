/*
 * XREFs of PciBridgeInterface_Delay @ 0x1C00169C0
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_DelayByTimePassive @ 0x1C000E4C0 (PciDevice_DelayByTimePassive.c)
 */

NTSTATUS __fastcall PciBridgeInterface_Delay(__int64 a1, _QWORD *a2)
{
  return PciDevice_DelayByTimePassive(a2);
}
