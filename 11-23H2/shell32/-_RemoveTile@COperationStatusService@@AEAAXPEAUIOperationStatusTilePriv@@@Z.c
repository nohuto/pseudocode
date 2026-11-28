/*
 * XREFs of ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1804037CC
 * Callers:
 *     ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803F72E0 (-NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803F73C0 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1801B92C0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1801BB734 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1803FBC4C (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x1803FE118 (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x1803FE1A0 (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x1803FF108 (-_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x180403628 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180405B50 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusService::_RemoveTile(HDSA *this, struct IOperationStatusTilePriv *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v5; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v4) >= 0 )
    COperationStatusService::_RemoveStatusTile((COperationStatusService *)this, v4);
  v5 = this[29];
  v6 = 0;
  DirectUI::Element::StartDefer(v5, &v6);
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
