/*
 * XREFs of ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnError@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall OperationTileElement::_GetProgressHWND(OperationTileElement *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax

  v2 = StrToID((__int64)L"eltProgressBar");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 360LL))(Descendent);
}
