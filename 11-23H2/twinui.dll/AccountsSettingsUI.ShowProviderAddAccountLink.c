/*
 * XREFs of ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall AccountsSettingsUI::ShowProviderAddAccountLink(
        AccountsSettingsUI *this,
        struct DirectUI::Element **a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v4 = StrToID((__int64)L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1LL);
  }
  v6 = StrToID((__int64)L"eAddAccountLink");
  v7 = DirectUI::Element::FindDescendent((__int64)this, v6);
  v8 = (struct DirectUI::Element *)v7;
  if ( !v7 )
  {
    return 2147549183LL;
  }
  result = DirectUI::Element::SetLayoutPos(v7, 1LL);
  if ( (int)result >= 0 )
  {
    *a2 = v8;
  }
  return result;
}
