/*
 * XREFs of ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z
 */

__int64 __fastcall ShellItemLink::SetTarget(struct IUnknown **this, struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  const struct DirectUI::PropertyInfo *v7; // rax

  v4 = DirectUI::Element::ContentProp();
  v6 = SetElementPropertyPathFromItem((struct DirectUI::Element *)this, v4, a2, 0x80080001);
  if ( v6 >= 0 )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp(v5);
    SetElementPropertyPathFromItem((struct DirectUI::Element *)this, v7, a2, 0x8004C000);
    ATL::AtlComPtrAssign(this + 27, (struct IUnknown *)a2);
  }
  return (unsigned int)v6;
}
