/*
 * XREFs of ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180039A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800364E8 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1800396C8 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180039CFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180039DB0 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18005FFF0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180061F94 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180067380 (-Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x180069044 (-_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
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
      SetDarkModeForWindows::AllowDarkModeForWindow((CDUIViewFrame *)((char *)this + 328), *((HWND *)this + 10), 1, 0);
    Window = DUI_ShellStyleSheet_InitThread(*((HWND *)this + 10));
    if ( Window < 0 )
LABEL_12:
      UnInitializeDirectUI();
  }
  *((_DWORD *)this + 26) = Window;
  if ( Window < 0 )
    goto LABEL_14;
  if ( !(unsigned int)CDSA_Base<MODULEENTRY>::Create((char *)this + 216) )
  {
    Window = -2147467259;
    goto LABEL_14;
  }
  IUnknown_Set((IUnknown **)this + 11, punk);
  LOBYTE(v10) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    v10,
    0LL);
  v11 = (DirectUI::Element **)((char *)this + 112);
  Window = CHWNDView::Create(*((HWND *)this + 10), v12, (unsigned int *)&phwnd, (struct DirectUI::Element **)this + 14);
  if ( Window < 0 )
  {
LABEL_14:
    CDUIViewFrame::DestroyFrameWindow(this);
    return (unsigned int)Window;
  }
  GetClientRect(*((HWND *)this + 10), &Rect);
  DirectUI::Element::SetWidth(*v11, Rect.right - Rect.left);
  DirectUI::Element::SetHeight(*v11, Rect.bottom - Rect.top);
  DirectUI::Element::EndDefer(*v11, (unsigned int)phwnd);
  DirectUI::Element::SetVisible(*v11, 1);
  *a5 = (HWND)*((_QWORD *)this + 10);
  return (unsigned int)Window;
}
