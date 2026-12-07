/*
 * XREFs of ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z
 */

void __fastcall CMenuSFToolbar::_RemoveNSSeparator(HWND *this)
{
  WPARAM v1; // rax
  int v3; // eax

  v1 = *((int *)this + 134);
  if ( (_DWORD)v1 != -1 )
  {
    v3 = SendMessageW(this[30], 0x419u, v1, 0LL);
    CSFToolbar::InlineDeleteButton((CSFToolbar *)this, v3);
    *((_DWORD *)this + 134) = -1;
  }
}
