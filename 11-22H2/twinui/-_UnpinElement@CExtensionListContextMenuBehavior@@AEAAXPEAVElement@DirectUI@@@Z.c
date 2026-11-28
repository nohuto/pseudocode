/*
 * XREFs of ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180184A74
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801846A0 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_UnpinElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  char v4; // di
  unsigned __int16 ID; // ax
  DirectUI::Element *v6; // rcx
  unsigned __int16 v7; // bx
  struct DirectUI::Element *Descendent; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]

  v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2);
  ID = DirectUI::Element::GetID(a2);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 2);
  v10 = CExtensionListContextMenuBehavior::RefreshExtensionListEvent;
  v7 = ID;
  DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v9, 1, 0);
  if ( v4 )
  {
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 2), v7);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
  }
}
