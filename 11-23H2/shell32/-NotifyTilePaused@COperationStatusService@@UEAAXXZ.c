/*
 * XREFs of ?NotifyTilePaused@COperationStatusService@@UEAAXXZ @ 0x1803F7340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTilePaused(COperationStatusService *this)
{
  COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)((char *)this - 104));
}
