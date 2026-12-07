/*
 * XREFs of ?GetNextEntryLocked@FxTransactionedList@@IEAAPEAUFxTransactionedEntry@@PEAU2@@Z
 * Callers:
 *     ?ChildListNotifyRemove@FxPkgPnp@@QEAAXPEAJ@Z
 *     ?HandleQueryBusRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?HandleQueryDeviceRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAVFxRelatedDeviceList@@@Z
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?PnpEventSurpriseRemovePendingOverload@FxPkgPnp@@MEAAXXZ
 *     ?PowerDmaPowerDown@FxPkgPnp@@IEAAEXZ
 *     ?PowerDmaPowerUp@FxPkgPnp@@IEAAEXZ
 *     ?PowerPolicyDisarmWakeFromSx@FxPkgPnp@@AEAAXXZ
 *     ?ProcessAdd@FxRelatedDeviceList@@MEAAJPEAUFxTransactionedEntry@@@Z
 *     ?SearchForAndRemove@FxTransactionedList@@IEAAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?SetFilterIoType@FxDevice@@AEAAXXZ
 *     imp_WdfDeviceClearRemovalRelationsDevices
 *     imp_WdfPdoClearEjectionRelationsDevices
 * Callees:
 *     <none>
 */

FxTransactionedEntry *__fastcall FxTransactionedList::GetNextEntryLocked(
        FxTransactionedList *this,
        FxTransactionedEntry *Entry)
{
  FxTransactionedEntry *p_m_ListHead; // rcx
  FxTransactionedEntry *result; // rax

  p_m_ListHead = (FxTransactionedEntry *)&this->m_ListHead;
  if ( Entry )
  {
    result = (FxTransactionedEntry *)Entry->m_ListLink.Flink;
  }
  else
  {
    result = (FxTransactionedEntry *)p_m_ListHead->m_ListLink.Flink;
  }
  while ( result != p_m_ListHead )
  {
    if ( result->m_Transaction == FxTransactionActionNothing )
    {
      return result;
    }
    result = (FxTransactionedEntry *)result->m_ListLink.Flink;
  }
  return 0LL;
}
