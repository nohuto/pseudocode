/*
 * XREFs of ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 */

void __fastcall COperationStatusService::NotifyTileSecondTryCancel(HDSA *this, struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_HideMainWindowIfNeeded((COperationStatusService *)(this - 13), a2);
  COperationStatusService::_RemoveTile(this - 13, a2);
  if ( *((_DWORD *)this + 43) < 4u )
  {
    *((_DWORD *)this + 43) = 4;
  }
}
