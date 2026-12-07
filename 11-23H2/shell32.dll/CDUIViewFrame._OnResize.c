/*
 * XREFs of ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::_OnResize(CDUIViewFrame *this, unsigned int a2, unsigned int a3)
{
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations();
  v7 = *((_QWORD *)this + 16);
  v8 = 0;
  DirectUI::Element::StartDefer(v7, (__int64)&v8);
  DirectUI::Element::SetWidth(*((_QWORD *)this + 16), a2);
  DirectUI::Element::SetHeight(*((_QWORD *)this + 16), a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  EnableAnimations();
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  return 0LL;
}
