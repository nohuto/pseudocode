/*
 * XREFs of ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x18036D060
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x18036D53C (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18036AA50 (-ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::_AddProviderAddAccountLink(AccountsSettingsUI **this)
{
  int v2; // eax
  bool v3; // zf
  DirectUI::Element *v4; // rcx

  if ( !*((_BYTE *)this + 232) )
  {
    if ( *((_BYTE *)this + 156) )
    {
      AccountsSettingsUI::ShowProviderAddAccountLink(this[14], this + 12);
      if ( v2 >= 0 )
      {
        v3 = this[11] == 0LL;
        v4 = this[12];
        this[10] = v4;
        if ( v3 )
          this[11] = v4;
        DirectUI::Element::AddListener(
          v4,
          (struct DirectUI::IElementListener *)((unsigned __int64)(this + 6) & -(__int64)(this != 0LL)));
      }
    }
  }
}
