/*
 * XREFs of ?NotifyTileCancelled@COperationStatusService@@UEAAXXZ @ 0x1803F7AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileCancelled(COperationStatusService *this)
{
  COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)((char *)this - 104));
}
