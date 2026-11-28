/*
 * XREFs of ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x1800DC828
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800DC6E0 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::_OnResize(CDUIViewFrame *this, int a2, int a3)
{
  DirectUI::Element *v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations();
  v7 = (DirectUI::Element *)*((_QWORD *)this + 15);
  v8 = 0;
  DirectUI::Element::StartDefer(v7, &v8);
  DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 15), a2);
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 15), a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  EnableAnimations();
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  return 0LL;
}
