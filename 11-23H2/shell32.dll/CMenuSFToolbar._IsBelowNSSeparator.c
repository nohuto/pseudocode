/*
 * XREFs of ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 * Callers:
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMenuSFToolbar::_IsBelowNSSeparator(HWND *this, int a2)
{
  WPARAM v2; // rax
  int v4; // ecx
  bool result; // al

  v2 = *((int *)this + 134);
  result = (_DWORD)v2 != -1 && (v4 = SendMessageW(this[30], 0x419u, v2, 0LL), v4 >= 0) && a2 >= v4;
  return result;
}
