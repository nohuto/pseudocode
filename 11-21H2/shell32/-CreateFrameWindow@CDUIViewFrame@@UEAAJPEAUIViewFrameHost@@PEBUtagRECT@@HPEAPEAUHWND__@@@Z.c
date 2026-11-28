/*
 * XREFs of ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180058780
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180019EC0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18001BC44 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180035980 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18005892C (-Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180058AB8 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x180058AE8 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x180058CA8 (-_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800BF48C (-InitializeDirectUI@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::CreateFrameWindow(
        CDUIViewFrame *this,
        IUnknown *punk,
        const struct tagRECT *a3,
        int a4,
        HWND *a5)
{
  __int64 v8; // rdx
  HRESULT Window; // ebx
  __int64 v10; // rdx
  DirectUI::Element **v11; // rsi
  struct DirectUI::Element *v12; // rdx
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  Window = InitializeDirectUI();
  if ( Window >= 0 )
  {
    LOBYTE(v8) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      v8,
      0LL);
    Window = IUnknown_GetWindow(punk, &phwnd);
    if ( Window < 0 )
      goto LABEL_12;
    Window = CDUIViewFrame::_CreateHostWindow((CDUIViewFrame *)((char *)this - 16), phwnd);
    if ( Window < 0 )
      goto LABEL_12;
    if ( !a4 )
      SetDarkModeForWindows::AllowDarkModeForWindow((CDUIViewFrame *)((char *)this + 320), *((HWND *)this + 9), 1, 0);
    Window = DUI_ShellStyleSheet_InitThread(*((HWND *)this + 9));
    if ( Window < 0 )
LABEL_12:
      UnInitializeDirectUI();
  }
  *((_DWORD *)this + 24) = Window;
  if ( Window < 0 )
    goto LABEL_14;
  if ( !(unsigned int)CDSA_Base<MODULEENTRY>::Create((char *)this + 208) )
  {
    Window = -2147467259;
    goto LABEL_14;
  }
  IUnknown_Set((IUnknown **)this + 10, punk);
  LOBYTE(v10) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    v10,
    0LL);
  v11 = (DirectUI::Element **)((char *)this + 104);
  Window = CHWNDView::Create(*((HWND *)this + 9), v12, (unsigned int *)&phwnd, (struct DirectUI::Element **)this + 13);
  if ( Window < 0 )
  {
LABEL_14:
    CDUIViewFrame::DestroyFrameWindow(this);
    return (unsigned int)Window;
  }
  GetClientRect(*((HWND *)this + 9), &Rect);
  DirectUI::Element::SetWidth(*v11, Rect.right - Rect.left);
  DirectUI::Element::SetHeight(*v11, Rect.bottom - Rect.top);
  DirectUI::Element::EndDefer(*v11, (unsigned int)phwnd);
  DirectUI::Element::SetVisible(*v11, 1);
  *a5 = (HWND)*((_QWORD *)this + 9);
  return (unsigned int)Window;
}
