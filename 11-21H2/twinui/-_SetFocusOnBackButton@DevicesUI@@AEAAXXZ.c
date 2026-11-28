/*
 * XREFs of ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x18043367C
 * Callers:
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804328F4 (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x180432E88 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall DevicesUI::_SetFocusOnBackButton(DevicesUI *this)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  Root = DirectUI::Element::GetRoot(this);
  v2 = StrToID(L"UpButton");
  Descendent = DirectUI::Element::FindDescendent(Root, v2);
  if ( Descendent )
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
}
