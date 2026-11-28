/*
 * XREFs of ?OnUnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180366150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnUnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  DirectUI::Element *Root; // rax

  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::RemoveListener(
    Root,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
  DirectUI::Element::OnUnHosted(this, a2);
}
