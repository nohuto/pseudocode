/*
 * XREFs of ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x180035238
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x180034754 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18011E18C (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 */

int __fastcall CProgressDialogUI::_CreateParser(CProgressDialogUI *this)
{
  DirectUI::DUIXmlParser **v1; // rsi
  int result; // eax
  HWND Parent; // rax

  v1 = (DirectUI::DUIXmlParser **)((char *)this + 304);
  result = DirectUI::DUIXmlParser::Create(
             (struct DirectUI::DUIXmlParser **)this + 38,
             0LL,
             0LL,
             (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUI_ParserErrorCallback,
             0LL);
  if ( result >= 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming(*v1, *((HWND *)this + 25));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (CProgressDialogUI *)((char *)this + 640),
        *((HWND *)this + 25));
      Parent = GetParent(*((HWND *)this + 25));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (CProgressDialogUI *)((char *)this + 640),
        Parent);
    }
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x2Au, g_hinst, (HINSTANCE)&_ImageBase);
  }
  return result;
}
