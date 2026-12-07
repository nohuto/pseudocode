/*
 * XREFs of ACPIInternalClearFlags
 * Callers:
 *     ACPIBusAndFilterIrpEject
 *     ACPIDetectFilterMatch
 *     ACPIDockIrpEject
 *     ACPIDockIrpStartDevice
 *     ACPIInitStopDevice
 *     ACPIInternalSetSpare
 *     ACPISystemPowerQueryDeviceCapabilities
 *     PcisuppReleasePciInterfaces
 * Callees:
 *     <none>
 */

signed __int64 __fastcall ACPIInternalClearFlags(void *a1, __int64 a2)
{
  _m_prefetchw(a1);
  return _InterlockedAnd64((volatile signed __int64 *)a1, ~a2);
}
