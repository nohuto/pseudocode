/*
 * XREFs of ?_CreateParser@CProgressDialogUI@@AEAAJXZ
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 */

__int64 __fastcall CProgressDialogUI::_CreateParser(CProgressDialogUI *this)
{
  __int64 *v1; // rsi
  __int64 result; // rax
  HWND Parent; // rax

  v1 = (__int64 *)((char *)this + 304);
  result = DirectUI::DUIXmlParser::Create((__int64)this + 304, 0LL, 0LL, (__int64)DUI_ParserErrorCallback, 0LL);
  if ( (int)result >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming(*v1, *((_QWORD *)this + 25));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (CProgressDialogUI *)((char *)this + 640),
        *((HWND *)this + 25));
      Parent = GetParent(*((HWND *)this + 25));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (CProgressDialogUI *)((char *)this + 640),
        Parent);
    }
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 42LL, (__int64)g_hinst, &_ImageBase);
  }
  return result;
}
