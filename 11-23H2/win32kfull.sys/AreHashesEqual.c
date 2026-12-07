/*
 * XREFs of AreHashesEqual
 * Callers:
 *     ?Compare@MonitorId@CMonitorTopology@@SA_NAEBU12@0@Z
 *     ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 *     ?GetMonitorFromId@CMonitorTopology@@SAPEAUtagMONITOR@@AEBUMonitorId@1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall AreHashesEqual(const void *a1, const void *a2)
{
  return RtlCompareMemory(a1, a2, 0x14uLL) == 20;
}
