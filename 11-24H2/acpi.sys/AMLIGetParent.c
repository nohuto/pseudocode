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
  __int64 v2; // rdx
  __int64 v3; // rbx
  KIRQL v4; // dl

  LOBYTE(v2) = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v3 = AMLIGetParentNoLock(a1, v2);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v4);
  return v3;
}
