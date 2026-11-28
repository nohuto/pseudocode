/*
 * XREFs of PciDevice_DelayByTimePassive @ 0x1C000E4C0
 * Callers:
 *     PciBridgeInterface_Delay @ 0x1C00169C0 (PciBridgeInterface_Delay.c)
 *     PciDevice_Delay @ 0x1C001BDE4 (PciDevice_Delay.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciDevice_DelayByTimePassive(_QWORD *a1)
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -10LL * *a1;
  return KeDelayExecutionThread(0, 0, &Interval);
}
