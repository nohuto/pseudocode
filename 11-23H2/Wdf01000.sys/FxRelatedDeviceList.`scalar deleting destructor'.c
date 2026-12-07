/*
 * XREFs of ??_GFxRelatedDeviceList@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPkgPdo@@UEAA@XZ
 *     ??1FxPkgPnp@@MEAA@XZ
 * Callees:
 *     ??1FxTransactionedList@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxRelatedDeviceList *__fastcall FxRelatedDeviceList::`scalar deleting destructor'(FxRelatedDeviceList *this)
{
  this->m_ListLock.m_DbgFlagIsInitialized = 0;
  FxTransactionedList::~FxTransactionedList(this);
  FxPoolFree((FX_POOL_TRACKER *)this);
  return this;
}
