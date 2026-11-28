/*
 * XREFs of ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1806833FC
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x18067ED00 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18067FED0 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180681250 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x180682140 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1806827D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x180683178 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180684840 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x1801DF31A (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 */

void __fastcall CMenuSFToolbar::_RemoveChevron(HWND *this)
{
  WPARAM v1; // rax
  int v3; // eax

  v1 = *((int *)this + 109);
  if ( (_DWORD)v1 != -1 )
  {
    v3 = SendMessageW(this[30], 0x419u, v1, 0LL);
    CSFToolbar::InlineDeleteButton((CSFToolbar *)this, v3);
    *((_DWORD *)this + 109) = -1;
  }
}
