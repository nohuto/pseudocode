/*
 * XREFs of ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x18002A9F8
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002A680 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::_OnResize(CDUIViewFrame *this, int a2, int a3)
{
  DirectUI::Element *v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations();
  v7 = (DirectUI::Element *)*((_QWORD *)this + 16);
  v8 = 0;
  DirectUI::Element::StartDefer(v7, &v8);
  DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 16), a2);
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 16), a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  EnableAnimations();
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  return 0LL;
}
