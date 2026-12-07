/*
 * XREFs of ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     ?Release@IBDATA@@QEAAKXZ
 */

void __fastcall CMenuSFToolbar::_AddChevron(CMenuSFToolbar *this)
{
  __int64 v2; // rcx
  int v3; // esi
  struct IBDATA *v4; // rax
  IBDATA *v5; // rdi

  if ( (*((_BYTE *)this + 496) & 1) != 0 )
  {
    v2 = *((_QWORD *)this + 52);
    if ( (*(_DWORD *)(v2 + 336) & 0x200000) == 0 && *((_DWORD *)this + 109) == -1 )
    {
      if ( (*((_DWORD *)this + 106) & 0x10000000) == 0 || *(_QWORD *)(v2 + 216) == *(_QWORD *)(v2 + 224) )
      {
        v3 = SendMessageW(*((HWND *)this + 30), 0x418u, 0LL, 0LL);
      }
      else
      {
        v3 = 0;
      }
      v4 = CSFToolbar::_AddOrderItemTB(this, (const ITEMIDLIST **)1, v3, 0LL);
      v5 = v4;
      if ( v4 )
      {
        if ( (*((_BYTE *)v4 + 12) & 8) != 0 )
        {
          *((_DWORD *)this + 124) |= 0x10u;
        }
        *((_DWORD *)this + 109) = GetButtonCmd(*((HWND *)this + 30), v3);
        IBDATA::Release(v5);
      }
    }
  }
  else if ( *((_QWORD *)this + 69) )
  {
    PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
  }
}
