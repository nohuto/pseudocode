/*
 * XREFs of ?Destroy@?$ClassInfo@VAccountsSettingsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountsSettingsUI@@@3@@DirectUI@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z
 */

void __fastcall DirectUI::ClassInfo<AccountsSettingsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountsSettingsUI>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  AccountsSettingsUI::s_pClassInfo = 0LL;
}
