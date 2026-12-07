/*
 * XREFs of AMLIIsNamedChildPresent
 * Callers:
 *     ACPIBuildPdo
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCrs
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 *     ACPIBusIrpQueryPower
 *     ACPIDevicePowerDetermineSupportedDeviceStates
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase2
 *     ACPIDispatchIrpDepPdoQueryID
 *     ACPIDockIrpQueryCapabilities
 *     ACPIDockIrpQueryPower
 *     ACPIFilterIrpQueryPower
 *     ACPIInternalSetProximityDomain
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPIRootIrpQueryPower
 *     CmosGetOpRegionType
 *     EnableDisableCMOSRegions
 *     GetPciAddressWorker
 * Callees:
 *     <none>
 */

bool __fastcall AMLIIsNamedChildPresent(_QWORD *a1, int a2)
{
  KIRQL v4; // al
  __int64 **v5; // r8
  __int64 *i; // rbx

  v4 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v5 = (__int64 **)(*a1 + 24LL);
  for ( i = *v5; v5 != (__int64 **)i; i = (__int64 *)*i )
  {
    if ( a2 == *((_DWORD *)i + 10) )
    {
      goto LABEL_6;
    }
  }
  i = 0LL;
LABEL_6:
  ExReleaseSpinLockShared(&ACPINamespaceLock, v4);
  return i != 0LL;
}
