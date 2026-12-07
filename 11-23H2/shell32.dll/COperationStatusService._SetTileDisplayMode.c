/*
 * XREFs of ?_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall COperationStatusService::_SetTileDisplayMode(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rdx

  v2 = *((_QWORD *)this + 29);
  v5 = StrToID((__int64)L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  if ( Descendent )
  {
    LOBYTE(v7) = DirectUI::Element::GetSelected(Descendent);
    (*(void (__fastcall **)(struct IOperationStatusTilePriv *, __int64))(*(_QWORD *)a2 + 144LL))(a2, v7);
  }
  COperationStatusService::_OnTileSizeChange(this);
}
