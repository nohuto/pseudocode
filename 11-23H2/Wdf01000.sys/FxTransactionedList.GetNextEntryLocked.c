/*
 * XREFs of ?GetNextEntryLocked@FxTransactionedList@@IEAAPEAUFxTransactionedEntry@@PEAU2@@Z
 * Callers:
 *     ?GetNextEntry@FxRelatedDeviceList@@QEAAPEAVFxRelatedDevice@@PEAV2@@Z
 *     ?HandleQueryBusRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?PnpEventRemoved@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventSurpriseRemovePendingOverload@FxPkgPnp@@MEAAXXZ
 *     ?PowerDmaEnableAndScan@FxPkgPnp@@IEAAEXZ
 *     ?PowerDmaPowerDown@FxPkgPnp@@IEAAEXZ
 *     ?PowerPolicyDisarmWakeFromSx@FxPkgPnp@@AEAAXXZ
 *     ?PowerPolicyPostParentToD0ToChildren@FxPkgPnp@@AEAAXXZ
 *     ?ProcessAdd@FxRelatedDeviceList@@MEAAJPEAUFxTransactionedEntry@@@Z
 *     ?SearchForAndRemove@FxTransactionedList@@IEAAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?SetFilterIoType@FxDevice@@AEAAXXZ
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
  if ( !Entry )
  {
    Entry = p_m_ListHead;
  }
  for ( result = (FxTransactionedEntry *)Entry->m_ListLink.Flink;
        result != p_m_ListHead;
        result = (FxTransactionedEntry *)result->m_ListLink.Flink )
  {
    if ( result->m_Transaction == FxTransactionActionNothing )
    {
      return result;
    }
  }
  return 0LL;
}
