/*
 * XREFs of ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x1805D46CC
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1805D19C0 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x1805D23E0 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805D27D0 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x1805D4A30 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1805D4F80 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x1805D6580 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805D7150 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x1805D76F0 (-v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuSFToolbar::_IsBelowNSSeparator(HWND *this, int a2)
{
  WPARAM v2; // rax
  int v4; // eax
  _BOOL8 result; // rax

  v2 = *((int *)this + 134);
  result = 0;
  if ( (_DWORD)v2 != -1 )
  {
    v4 = SendMessageW(this[30], 0x419u, v2, 0LL);
    if ( v4 >= 0 && a2 >= v4 )
      return 1;
  }
  return result;
}
