/*
 * XREFs of ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_SetDirty@CMenuSFToolbar@@MEAAXH@Z
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z
 */

void __fastcall CMenuSFToolbar::_OnDefaultContextCommand(CMenuSFToolbar *this, int a2)
{
  struct _DPA *v2; // rbx

  if ( a2 == 1 )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 35);
    OrderList_Destroy((struct _DPA **)this + 34);
    CSFToolbar::_SortDPA(this, v2);
    OrderList_Reorder(v2);
    *((_DWORD *)this + 92) |= 0x100000u;
    CMenuSFToolbar::_SaveOrderStream(this);
    CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 376));
    CMenuSFToolbar::_SetDirty(this, 1);
    CMenuSFToolbar::_LoadOrderStream((struct _DPA **)this);
    if ( (*((_BYTE *)this + 368) & 2) != 0 )
    {
      CMenuSFToolbar::_FillToolbar(this);
    }
    CMenuSFToolbar::CallCB(this, 0LL, 0x37u, 0LL, 0LL);
  }
}
