/*
 * XREFs of ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z
 *     ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z
 *     ?InitializeDirectUI@@YAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?UnInitializeDirectUI@@YAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDUIViewFrame::CreateFrameWindow(
        CDUIViewFrame *this,
        IUnknown *punk,
        const struct tagRECT *a3,
        int a4,
        HWND *a5)
{
  int Window; // ebx
  int *v9; // r9
  int *v10; // r9
  __int64 *v11; // rsi
  struct DirectUI::Element *v12; // rdx
  __int64 v13; // rdx
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  Window = InitializeDirectUI();
  if ( Window >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      1u,
      0,
      v9);
    Window = IUnknown_GetWindow(punk, &phwnd);
    if ( Window < 0 )
    {
      goto LABEL_12;
    }
    Window = CDUIViewFrame::_CreateHostWindow((CDUIViewFrame *)((char *)this - 16), phwnd);
    if ( Window < 0 )
    {
      goto LABEL_12;
    }
    if ( !a4 )
    {
      SetDarkModeForWindows::AllowDarkModeForWindow(
        (CDUIViewFrame *)((char *)this + 328),
        *((_QWORD *)this + 10),
        1,
        0LL);
    }
    Window = DUI_ShellStyleSheet_InitThread(*((_QWORD *)this + 10));
    if ( Window < 0 )
    {
LABEL_12:
      UnInitializeDirectUI();
    }
  }
  *((_DWORD *)this + 26) = Window;
  if ( Window < 0 )
  {
    goto LABEL_14;
  }
  if ( !CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 27) )
  {
    Window = -2147467259;
    goto LABEL_14;
  }
  IUnknown_Set((IUnknown **)this + 11, punk);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0,
    v10);
  v11 = (__int64 *)((char *)this + 112);
  Window = CHWNDView::Create(
             *((_QWORD *)this + 10),
             v12,
             (unsigned int *)&phwnd,
             (struct DirectUI::Element **)this + 14);
  if ( Window < 0 )
  {
LABEL_14:
    CDUIViewFrame::DestroyFrameWindow(this);
    return (unsigned int)Window;
  }
  GetClientRect(*((HWND *)this + 10), &Rect);
  DirectUI::Element::SetWidth(*v11, (unsigned int)(Rect.right - Rect.left));
  DirectUI::Element::SetHeight(*v11, (unsigned int)(Rect.bottom - Rect.top));
  DirectUI::Element::EndDefer(*v11, (unsigned int)phwnd);
  LOBYTE(v13) = 1;
  DirectUI::Element::SetVisible(*v11, v13);
  *a5 = (HWND)*((_QWORD *)this + 10);
  return (unsigned int)Window;
}
