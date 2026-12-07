/*
 * XREFs of ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 */

void __fastcall COperationStatusService::NotifyTileHidden(HDSA *this, struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_RemoveTile(this - 13, a2);
}
