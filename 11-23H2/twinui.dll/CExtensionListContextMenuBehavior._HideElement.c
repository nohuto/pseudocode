/*
 * XREFs of ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CExtensionListContextMenuBehavior::_HideElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element *Root; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 v5; // r8
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  Root = (struct DirectUI::Element *)DirectUI::Element::GetRoot((__int64)a2);
  Adjacent = DUI_BubbleGetAdjacent(a2, Root);
  if ( Adjacent )
  {
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Adjacent + 168LL))(Adjacent);
  }
  v6 = 0LL;
  if ( DirectUI::DuiPVLTrigger::EnsureObject(&v6) >= 0 )
  {
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(void *, struct DirectUI::Element *, __int64, _QWORD))(*(_QWORD *)v6 + 24LL))(
      v6,
      a2,
      v5,
      0LL);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v6);
}
