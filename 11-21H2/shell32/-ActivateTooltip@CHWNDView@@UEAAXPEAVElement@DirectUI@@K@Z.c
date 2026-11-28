/*
 * XREFs of ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x18048FB80
 * Callers:
 *     <none>
 * Callees:
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CHWNDView::ActivateTooltip(CHWNDView *this, struct DirectUI::Element *a2, unsigned int a3)
{
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-28h] BYREF

  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
}
