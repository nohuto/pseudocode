/*
 * XREFs of ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x180520CC0
 * Callers:
 *     <none>
 * Callees:
 *     SHActivateContext @ 0x18008B4EC (SHActivateContext.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?SetTooltipTheme@CHWNDView@@AEAAXXZ @ 0x180124BAC (-SetTooltipTheme@CHWNDView@@AEAAXXZ.c)
 */

void __fastcall CHWNDView::ActivateTooltip(CHWNDView *this, struct DirectUI::Element *a2, unsigned int a3)
{
  __int64 v6; // rbx
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-28h] BYREF

  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    v6 = *((_QWORD *)this + 26);
    DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
    if ( !v6 )
      CHWNDView::SetTooltipTheme(this);
  }
  else
  {
    DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  }
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
}
