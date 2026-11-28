/*
 * XREFs of ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1801BCAE6
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1801BD378 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1801D5A8E (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateCurrentItem(COperationStatusTile *this, struct IShellItem *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  ShellItemLink *Descendent; // rax

  v2 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v4 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  ShellItemLink::SetTarget(Descendent, a2);
  return 0LL;
}
