/*
 * XREFs of ?NotifyTilePaused@COperationStatusService@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ
 */

void __fastcall COperationStatusService::NotifyTilePaused(COperationStatusService *this)
{
  COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)((char *)this - 104));
}
