/*
 * XREFs of ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1803719C0
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803721B0 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18036EC10 (-AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::_AddAccountCommandElements(AccountsSettingsUI **this)
{
  __int64 v1; // rdi
  unsigned int *v2; // rsi
  struct CSettingsWidget ***i; // r14
  struct CSettingsWidget *v5; // rcx
  int v6; // eax
  bool v7; // zf
  struct DirectUI::Element *v8; // rax
  struct DirectUI::Element *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)(this + 25);
  for ( i = (struct CSettingsWidget ***)(this + 24); (unsigned int)v1 < *v2; v1 = (unsigned int)(v1 + 1) )
  {
    v5 = (*i)[v1];
    if ( v5
      && (**(int (__fastcall ***)(struct CSettingsWidget *, AccountsSettingsUI *, _QWORD, struct DirectUI::Element **))v5)(
           v5,
           this[7],
           0LL,
           &v9) >= 0 )
    {
      AccountsSettingsUI::AddAccountCommandLink(this[14], v9);
      if ( v6 < 0 )
      {
        DirectUI::Element::Destroy(v9, 0);
      }
      else
      {
        v7 = this[11] == 0LL;
        v8 = v9;
        this[10] = v9;
        if ( v7 )
          this[11] = v8;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(i, v2);
}
