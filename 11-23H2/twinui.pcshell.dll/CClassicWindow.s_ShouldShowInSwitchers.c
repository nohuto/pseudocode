/*
 * XREFs of ?s_ShouldShowInSwitchers@CClassicWindow@@CA_NW4CLASSIC_WINDOW_STATE@@@Z
 * Callers:
 *     ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z
 *     ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 */

char __fastcall CClassicWindow::s_ShouldShowInSwitchers(char a1, __int64 a2, __int64 a3, int *a4)
{
  char IsEnabled; // al
  char v6; // dl
  bool v7; // zf

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v6 = 0;
  if ( IsEnabled )
  {
    v7 = (a1 & 0x13) == 0;
  }
  else
  {
    v7 = (a1 & 3) == 0;
  }
  if ( !v7 && (a1 & 8) == 0 )
  {
    return 1;
  }
  return v6;
}
