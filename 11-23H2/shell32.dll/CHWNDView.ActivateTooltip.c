/*
 * XREFs of ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?SetTooltipTheme@CHWNDView@@AEAAXXZ
 *     __security_check_cookie
 *     SHActivateContext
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
    DirectUI::HWNDElement::ActivateTooltip((__int64)this, (__int64)a2, a3);
    if ( !v6 )
    {
      CHWNDView::SetTooltipTheme(this);
    }
  }
  else
  {
    DirectUI::HWNDElement::ActivateTooltip((__int64)this, (__int64)a2, a3);
  }
  if ( ulCookie )
  {
    DeactivateActCtx(0, ulCookie);
  }
}
