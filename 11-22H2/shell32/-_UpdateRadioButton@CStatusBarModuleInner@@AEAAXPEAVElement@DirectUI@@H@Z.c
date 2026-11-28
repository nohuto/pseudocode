/*
 * XREFs of ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180032F1C
 * Callers:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180032DD4 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VSelector@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180032FD4 (--$IsSubclassOf@VSelector@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18003303C (--$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateRadioButton(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        char a3)
{
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *Parent; // rax
  DirectUI::Selector *v7; // rbx
  struct DirectUI::Element *v8; // r14

  v3 = 0LL;
  if ( a2 && (unsigned int)IsSubclassOf<DirectUI::Button>(a2) )
    v3 = a2;
  DirectUI::Element::SetEnabled(v3, (a3 & 3) == 0);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0LL;
  v8 = Parent;
  if ( Parent && (unsigned int)IsSubclassOf<DirectUI::Selector>(Parent) )
    v7 = v8;
  if ( (a3 & 8) != 0 && DirectUI::Element::GetEnabled(v3) )
  {
    (*(void (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7, v3);
  }
  else if ( DirectUI::Selector::GetSelection(v7) == a2 )
  {
    (*(void (__fastcall **)(DirectUI::Selector *, _QWORD))(*(_QWORD *)v7 + 360LL))(v7, 0LL);
  }
}
