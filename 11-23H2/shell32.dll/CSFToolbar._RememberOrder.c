/*
 * XREFs of ?_RememberOrder@CSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z
 *     ?_Refresh@CSFToolbar@@IEAAXXZ
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z
 *     ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 */

void __fastcall CSFToolbar::_RememberOrder(struct _DPA **this)
{
  struct _DPA **v1; // rdi
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rax

  v1 = this + 34;
  OrderList_Destroy(this + 34);
  v3 = this[35];
  if ( v3 )
  {
    v4 = OrderList_Clone(v3);
    *v1 = v4;
    CSFToolbar::_SortDPA((CSFToolbar *)this, v4);
  }
}
