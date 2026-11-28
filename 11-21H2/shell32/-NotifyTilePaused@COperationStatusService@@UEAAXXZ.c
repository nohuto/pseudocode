/*
 * XREFs of ?NotifyTilePaused@COperationStatusService@@UEAAXXZ @ 0x1803713D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTilePaused(COperationStatusService *this)
{
  COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)((char *)this - 104));
}
