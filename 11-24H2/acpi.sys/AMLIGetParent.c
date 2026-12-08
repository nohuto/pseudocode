/*
 * XREFs of AMLIGetParent
 * Callers:
 *     AcpiArblibAllocateArbiterInstance
 *     ACPIDevicePowerProcessPhase2SystemSubPhase1
 *     ACPIDevicePowerProcessPhase5SystemSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase4
 *     ACPIRootInitialize
 *     ACPIRootIrpQueryPower
 *     AcpiSetupNativeMethodContext
 *     AMLIIterateParentNext
 *     CmosConfigSpaceHandler
 *     GetOpRegionScope
 *     GetPciAddressWorker
 *     InternalRawAccessOpRegionHandler
 *     IsPciBusAsyncWorker
 *     IsPciDeviceWorker
 *     OSNotifyCreateDevice
 *     OSNotifyCreateOperationRegion
 *     OSNotifyCreateProcessor
 *     OSNotifyDeviceCheck
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     AMLIGetParentNoLock
 */

__int64 __fastcall AMLIGetParent(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // dl

  ExAcquireSpinLockShared(&ACPINamespaceLock);
  v2 = AMLIGetParentNoLock(a1);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v3);
  return v2;
}
