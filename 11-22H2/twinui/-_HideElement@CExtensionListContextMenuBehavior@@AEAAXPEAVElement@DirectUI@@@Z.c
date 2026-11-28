/*
 * XREFs of ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801847C8
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801846A0 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x180184050 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180184310 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z @ 0x18040E1B8 (-DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_HideElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element *Root; // rax
  int v4; // r8d
  struct DirectUI::Element *Adjacent; // rax
  __int64 v6; // r8
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  Root = DirectUI::Element::GetRoot(a2);
  Adjacent = DUI_BubbleGetAdjacent(a2, Root, v4);
  if ( Adjacent )
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Adjacent + 168LL))(Adjacent);
  v7 = 0LL;
  if ( DirectUI::DuiPVLTrigger::EnsureObject(&v7) >= 0 )
  {
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(void *, struct DirectUI::Element *, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(
      v7,
      a2,
      v6,
      0LL);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v7);
}
