/*
 * XREFs of ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18036AA50
 * Callers:
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x18036D060 (-_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::ShowProviderAddAccountLink(AccountsSettingsUI *this, struct DirectUI::Element **a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  struct DirectUI::Element *v8; // rbx
  int v9; // eax

  *a2 = 0LL;
  v4 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v6 = StrToID(L"eAddAccountLink");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::SetLayoutPos(v7, 1);
    if ( v9 >= 0 )
      *a2 = v8;
  }
}
