/*
 * XREFs of ?NotifyTileCancelled@COperationStatusService@@UEAAXXZ @ 0x1803712F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileCancelled(COperationStatusService *this)
{
  COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)((char *)this - 104));
}
