/*
 * XREFs of ?UnFreeze@ViewControl@@QEAAXXZ @ 0x1804B800C
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804B8414 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x1804B64E8 (--$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ViewControl::UnFreeze(ViewControl *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Button *Descendent; // rax
  unsigned __int16 v4; // ax
  DirectUI::Button *v5; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  ViewControl *v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF

  *((_DWORD *)this + 66) = 0;
  SafeRelease<CViewSlider>((CViewSlider **)this + 35);
  v10 = this;
  v11 = 0;
  DirectUI::Element::StartDefer(this, &v11);
  v2 = StrToID(L"SplitMenuButton");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  DirectUI::Button::SetPressed(Descendent, 0);
  v4 = StrToID(L"ActionButton");
  v5 = DirectUI::Element::FindDescendent(this, v4);
  DirectUI::Button::SetPressed(v5, 0);
  if ( *((_DWORD *)this + 67) )
  {
    *((_DWORD *)this + 67) = 0;
  }
  else
  {
    v6 = StrToID(L"SplitMenuButton");
    v7 = DirectUI::Element::FindDescendent(this, v6);
    DirectUI::Element::SetSelected(v7, 0);
  }
  v8 = StrToID(L"ActionButton");
  v9 = DirectUI::Element::FindDescendent(this, v8);
  DirectUI::Element::SetSelected(v9, 0);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
}
