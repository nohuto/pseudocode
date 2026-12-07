/*
 * XREFs of ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 */

__int64 __fastcall COperationStatusTile::_UpdateCurrentItem(COperationStatusTile *this, struct IShellItem *a2)
{
  __int64 v2; // rbx
  unsigned __int16 v4; // ax
  struct IUnknown **Descendent; // rax

  v2 = *((_QWORD *)this + 19);
  v4 = StrToID((__int64)L"eltItemName");
  Descendent = (struct IUnknown **)DirectUI::Element::FindDescendent(v2, v4);
  ShellItemLink::SetTarget(Descendent, a2);
  return 0LL;
}
