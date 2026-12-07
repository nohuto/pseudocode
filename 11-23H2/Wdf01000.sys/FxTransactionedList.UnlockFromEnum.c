/*
 * XREFs of ?UnlockFromEnum@FxTransactionedList@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callers:
 *     ?ClearEjectionDevicesList@FxPkgPdo@@QEAAXXZ
 *     ?HandleQueryBusRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?HandleQueryDeviceRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAVFxRelatedDeviceList@@@Z
 *     ?NotifyResourceobjectsToReleaseResources@FxPkgPnp@@AEAAXXZ
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?PnpEventRemoved@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventSurpriseRemovePendingOverload@FxPkgPnp@@MEAAXXZ
 *     ?PowerDmaEnableAndScan@FxPkgPnp@@IEAAEXZ
 *     ?PowerDmaPowerDown@FxPkgPnp@@IEAAEXZ
 *     ?PowerPolicyDisarmWakeFromSx@FxPkgPnp@@AEAAXXZ
 *     ?PowerPolicyPostParentToD0ToChildren@FxPkgPnp@@AEAAXXZ
 *     ?SetFilterIoType@FxDevice@@AEAAXXZ
 *     imp_WdfDeviceClearRemovalRelationsDevices
 * Callees:
 *     ?ProcessObjectsToRelease@FxTransactionedList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ProcessTransactionList@FxTransactionedList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxTransactionedList::UnlockFromEnum(FxTransactionedList *this, _FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  MxEvent *m_DeletingDoneEvent; // rdi
  __int64 v5; // r8
  _LIST_ENTRY releaseHead; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 irql; // [rsp+40h] [rbp+8h] BYREF

  irql = 0;
  releaseHead.Blink = &releaseHead;
  releaseHead.Flink = &releaseHead;
  m_DeletingDoneEvent = 0LL;
  this->AcquireLock(this, FxDriverGlobals, &irql);
  --this->m_ListLockedRecursionCount;
  FxTransactionedList::ProcessTransactionList(this, &releaseHead);
  if ( !this->m_ListLockedRecursionCount && this->m_Deleting )
  {
    m_DeletingDoneEvent = this->m_DeletingDoneEvent;
    this->m_DeletingDoneEvent = 0LL;
  }
  LOBYTE(v5) = irql;
  this->ReleaseLock(this, FxDriverGlobals, v5);
  FxTransactionedList::ProcessObjectsToRelease(this, &releaseHead);
  if ( m_DeletingDoneEvent )
  {
    KeSetEvent(&m_DeletingDoneEvent->m_Event, 0, 0);
  }
}
