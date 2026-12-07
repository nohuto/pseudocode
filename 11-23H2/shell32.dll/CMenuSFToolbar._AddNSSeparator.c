/*
 * XREFs of ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     ?Release@IBDATA@@QEAAKXZ
 */

void __fastcall CMenuSFToolbar::_AddNSSeparator(HWND *this)
{
  int NSSeparatorPlacement; // eax
  int v3; // edi
  struct IBDATA *v4; // rax
  IBDATA *v5; // rsi

  if ( this[35] )
  {
    if ( *((_DWORD *)this + 134) == -1 && ((_DWORD)this[53] & 0x200) != 0 )
    {
      NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement((CMenuSFToolbar *)this);
      v3 = NSSeparatorPlacement;
      if ( NSSeparatorPlacement > 0 && NSSeparatorPlacement < *(_DWORD *)this[35] )
      {
        v4 = CSFToolbar::_AddOrderItemTB((CSFToolbar *)this, (const ITEMIDLIST **)2, NSSeparatorPlacement, 0LL);
        v5 = v4;
        if ( v4 )
        {
          if ( (*((_BYTE *)v4 + 12) & 8) != 0 )
          {
            *((_DWORD *)this + 124) |= 0x10u;
          }
          *((_DWORD *)this + 134) = GetButtonCmd(this[30], v3);
          IBDATA::Release(v5);
        }
      }
    }
  }
}
