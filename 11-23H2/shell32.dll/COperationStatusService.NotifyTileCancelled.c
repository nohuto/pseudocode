/*
 * XREFs of ?NotifyTileCancelled@COperationStatusService@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ
 */

void __fastcall COperationStatusService::NotifyTileCancelled(COperationStatusService *this)
{
  COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)((char *)this - 104));
}
