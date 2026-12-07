/*
 * XREFs of ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z
 *     ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AppItemListContainer::OnKeyFocusMoved(
        AppItemListContainer *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *Selection; // rax
  __int64 Parent; // rax
  __int64 v8; // rbp
  __int64 v9; // rax

  if ( a3 && (unsigned __int8)DirectUI::Element::IsDescendent((__int64)this, (__int64)a3) )
  {
    if ( AppItemListContainer::GetSelection(this) )
    {
      Selection = AppItemListContainer::GetSelection(this);
      Parent = DirectUI::Element::GetParent((__int64)Selection);
      v8 = element_cast<AppItemList>(Parent);
      if ( v8 != DirectUI::Element::GetParent((__int64)a3) )
      {
        v9 = element_cast<AppItemList>(v8);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 360LL))(v9, 0LL);
      }
    }
    (*(void (__fastcall **)(AppItemListContainer *, struct DirectUI::Element *))(*(_QWORD *)this + 360LL))(this, a3);
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
