/*
 * XREFs of ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800EE9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1800EFB38 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 */

void __fastcall CDUIHost::OnInput(CHardwareButtonFlyout **this, struct DirectUI::InputEvent *a2)
{
  struct DirectUI::InputEvent *v2; // rdi

  v2 = a2;
  if ( this[53] )
  {
    LOBYTE(a2) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
      a2);
    CHardwareButtonFlyout::StartDismissTimer(this[53]);
  }
  if ( !*((_BYTE *)v2 + 8) )
    DirectUI::TouchHWNDElement::OnInput((DirectUI::TouchHWNDElement *)this, v2);
}
