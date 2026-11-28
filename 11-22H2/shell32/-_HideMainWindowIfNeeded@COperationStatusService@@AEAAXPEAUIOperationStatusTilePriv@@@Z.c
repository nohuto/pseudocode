/*
 * XREFs of ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FFCA0
 * Callers:
 *     ?NotifyTileHiding@COperationStatusService@@UEAAXXZ @ 0x1801B7F20 (-NotifyTileHiding@COperationStatusService@@UEAAXXZ.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803F7BE0 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803FDF3C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18040166C (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 */

void __fastcall COperationStatusService::_HideMainWindowIfNeeded(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  if ( COperationStatusService::_IsOkToCloseMainWindow(this, a2) )
  {
    COperationStatusService::_DestroyAnimationTimer(this);
    DirectUI::NativeHWNDHost::ShowWindow(this, 0);
  }
}
