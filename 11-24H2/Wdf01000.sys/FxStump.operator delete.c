/*
 * XREFs of ??3FxStump@@SAXPEAX@Z
 * Callers:
 *     ??1FxCxDeviceInfo@@QEAA@XZ
 *     ??1FxDevice@@UEAA@XZ
 *     ??1FxPkgGeneral@@UEAA@XZ
 *     ??1FxPkgIo@@UEAA@XZ
 *     ??1FxPkgPnp@@MEAA@XZ
 *     ??1FxPowerPolicyMachine@@QEAA@XZ
 *     ??1FxTagTrackingBlock@@QEAA@XZ
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 *     ??_EFxCallbackLock@@UEAAPEAXI@Z
 *     ??_EFxCallbackSpinLock@@UEAAPEAXI@Z
 *     ??_EFxInternalIoctlOthersContext@@UEAAPEAXI@Z
 *     ??_EFxUsbDeviceControlContext@@UEAAPEAXI@Z
 *     ??_EFxUsbPipeRequestContext@@UEAAPEAXI@Z
 *     ??_EFxUsbPipeTransferContext@@UEAAPEAXI@Z
 *     ??_EFxUsbRequestContext@@UEAAPEAXI@Z
 *     ??_GFxCallbackMutexLock@@UEAAPEAXI@Z
 *     ??_GFxDeviceInterface@@QEAAPEAXI@Z
 *     ??_GFxEnumerationInfo@@QEAAPEAXI@Z
 *     ??_GFxFilteredStartContext@@QEAAPEAXI@Z
 *     ??_GFxIoContext@@UEAAPEAXI@Z
 *     ??_GFxIrpPreprocessInfo@@QEAAPEAXI@Z
 *     ??_GFxQueryInterface@@QEAAPEAXI@Z
 *     ??_GFxRequestTimer@@QEAAPEAXI@Z
 *     ??_GFxTagTracker@@QEAAPEAXI@Z
 *     ??_GFxTagTrackingBlock@@QEAAPEAXI@Z
 *     ??_GFxUsbDeviceStringContext@@UEAAPEAXI@Z
 *     ??_GFxUsbIdleInfo@@QEAAPEAXI@Z
 *     ??_GFxUsbPipeContinuousReader@@QEAAPEAXI@Z
 *     ??_GFxVerifierLock@@QEAAPEAXI@Z
 *     ??_GFxWakeInterruptMachine@@QEAAPEAXI@Z
 *     ??_GWDFDEVICE_INIT@@QEAAPEAXI@Z
 *     ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 *     ?DrainFreeListHead@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?EndScan@FxChildList@@QEAAXPEAK@Z
 *     imp_WdfCollectionRemoveItem
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxStump::operator delete(_QWORD *pointer)
{
  if ( pointer )
  {
    FxPoolFree(pointer);
  }
}
