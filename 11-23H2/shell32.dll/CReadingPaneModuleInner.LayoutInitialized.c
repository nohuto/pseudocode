/*
 * XREFs of ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CReadingPaneModuleInner::LayoutInitialized(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleInner *v2; // rsi
  __int64 Root; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rdx
  struct DirectUI::Element *v7; // rax
  __int64 v8; // rdx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    v2 = (CReadingPaneModuleInner *)((char *)this - 232);
    Root = DirectUI::Element::GetRoot((__int64)this - 232);
    v4 = StrToID((__int64)L"ReadingPane");
    Descendent = DirectUI::Element::FindDescendent(Root, v4);
    *((_QWORD *)this + 5) = Descendent;
    if ( Descendent )
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*((_QWORD *)this + 5), (__int64)Buffer);
      LOBYTE(v6) = 1;
      DirectUI::Element::SetAccessible(*((_QWORD *)this + 5), v6);
      *((_QWORD *)this + 8) = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_Transition");
      v7 = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_NoSel");
      LOBYTE(v8) = 1;
      *((_QWORD *)this + 4) = v7;
      DirectUI::Element::SetAccessible((__int64)v7, v8);
      DirectUI::Element::SetAccRole(*((_QWORD *)this + 4), 41LL);
    }
    CReadingPaneModuleInner::_Update((IUnknown **)v2);
    CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 1);
  }
  return 0LL;
}
