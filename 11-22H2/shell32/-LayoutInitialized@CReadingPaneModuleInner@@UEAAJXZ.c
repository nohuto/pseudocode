/*
 * XREFs of ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180006A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180006504 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z @ 0x180006B78 (-_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180015FA8 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleInner::LayoutInitialized(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleInner *v2; // rsi
  DirectUI::Element *Root; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    v2 = (CReadingPaneModuleInner *)((char *)this - 232);
    Root = DirectUI::Element::GetRoot((CReadingPaneModuleInner *)((char *)this - 232));
    v4 = StrToID(L"ReadingPane");
    Descendent = DirectUI::Element::FindDescendent(Root, v4);
    *((_QWORD *)this + 5) = Descendent;
    if ( Descendent )
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 5), Buffer);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 5), 1);
      *((_QWORD *)this + 8) = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_Transition");
      v6 = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_NoSel");
      *((_QWORD *)this + 4) = v6;
      DirectUI::Element::SetAccessible(v6, 1);
      DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 4), 41);
    }
    CReadingPaneModuleInner::_Update((IUnknown **)v2);
    CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 1);
  }
  return 0LL;
}
