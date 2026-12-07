/*
 * XREFs of ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusService::_RemoveTile(HDSA *this, struct IOperationStatusTilePriv *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  HDSA v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v4) >= 0 )
  {
    COperationStatusService::_RemoveStatusTile((COperationStatusService *)this, v4);
  }
  v5 = this[29];
  v6 = 0;
  DirectUI::Element::StartDefer((__int64)v5, (__int64)&v6);
  if ( (unsigned int)COperationStatusService::_GetVisibleTileCount((COperationStatusService *)this, 1) )
  {
    COperationStatusService::_EnsureTileDividerVisible((COperationStatusService *)this, v3);
    COperationStatusService::_OnTileSizeChange((COperationStatusService *)this);
    COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)this);
    COperationStatusService::_EnsureTilesAreShown((COperationStatusService *)this);
    COperationStatusService::UpdateProgress(this + 7);
  }
  COperationStatusService::_UpdateSQM((COperationStatusService *)this);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v5);
}
