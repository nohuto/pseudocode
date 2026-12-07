/*
 * XREFs of ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callees:
 *     ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z
 */

void __fastcall AccountsSettingsController::_AddProviderAddAccountLink(AccountsSettingsController *this)
{
  bool v2; // zf
  __int64 v3; // rcx

  if ( !*((_BYTE *)this + 232)
    && *((_BYTE *)this + 156)
    && (int)AccountsSettingsUI::ShowProviderAddAccountLink(
              *((AccountsSettingsUI **)this + 14),
              (struct DirectUI::Element **)this + 12) >= 0 )
  {
    v2 = *((_QWORD *)this + 11) == 0LL;
    v3 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 10) = v3;
    if ( v2 )
    {
      *((_QWORD *)this + 11) = v3;
    }
    DirectUI::Element::AddListener(v3, ((unsigned __int64)this + 48) & -(__int64)(this != 0LL));
  }
}
