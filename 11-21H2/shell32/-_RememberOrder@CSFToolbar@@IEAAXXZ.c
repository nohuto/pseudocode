/*
 * XREFs of ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805C780C
 * Callers:
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805C34B0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805C4090 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x1805C4EF0 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1805C4F70 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805C6594 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x1805C6D00 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x1805C760C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1805D4F80 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z @ 0x18017A4E8 (-OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805B8310 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805C78F8 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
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
