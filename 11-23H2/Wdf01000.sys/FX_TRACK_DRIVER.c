/*
 * XREFs of FX_TRACK_DRIVER
 * Callers:
 *     ?CompleteSubmitted@FxRequestBase@@QEAAXXZ
 *     ?Dispatch@FxPkgGeneral@@UEAAJPEAU_IRP@@@Z
 *     ?Dispatch@FxPkgPnp@@MEAAJPEAU_IRP@@@Z
 *     ?Dispatch@FxWmiIrpHandler@@UEAAJPEAU_IRP@@@Z
 *     ?DpcHandler@FxDpc@@QEAAXPEAU_KDPC@@PEAX1@Z
 *     ?DpcHandler@FxInterrupt@@QEAAXPEAX0@Z
 *     ?EventQueueWorker@FxEventQueue@@IEAAXXZ
 *     ?WorkItemHandler@FxInterrupt@@QEAAXXZ
 *     ?WorkItemHandler@FxSystemWorkItem@@AEAAXXZ
 *     ?WorkItemHandler@FxWorkItem@@AEAAXXZ
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 * Callees:
 *     <none>
 */

void __fastcall FX_TRACK_DRIVER(_FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  if ( FxDriverGlobals->FxTrackDriverForMiniDumpLog )
  {
    *(_FX_DRIVER_GLOBALS *volatile *)((char *)&FxLibraryGlobals.DriverTracker.m_DriverUsage->FxDriverGlobals
                                    + FxLibraryGlobals.DriverTracker.m_EntrySize * HIDWORD(KeGetPcr()[1].LockArray)) = FxDriverGlobals;
  }
}
