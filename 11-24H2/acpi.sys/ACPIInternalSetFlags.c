/*
 * XREFs of ACPIInternalSetFlags
 * Callers:
 *     ACPIBusIrpQueryId
 *     ACPIFilterIrpDeviceEnumeratedCompletion
 *     ACPIFilterIrpQueryIdCompletion
 *     ACPIInternalIsPci
 *     ACPIQueryCacheCoherencyAttribute
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPISystemPowerQueryDeviceCapabilities
 *     PcisuppAcquirePciInterfaces
 * Callees:
 *     <none>
 */

signed __int64 __fastcall ACPIInternalSetFlags(void *a1, unsigned __int64 a2)
{
  _m_prefetchw(a1);
  return _InterlockedOr64((volatile signed __int64 *)a1, a2);
}
