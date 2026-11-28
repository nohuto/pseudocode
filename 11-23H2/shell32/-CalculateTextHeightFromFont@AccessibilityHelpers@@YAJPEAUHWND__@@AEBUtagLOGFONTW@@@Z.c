/*
 * XREFs of ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x180121154
 * Callers:
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x180121014 (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 *     ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x180126428 (-ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 * Callees:
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x18002DC6C (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004A688 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeightFromFont(
        HWND hWnd,
        const LOGFONTW *lplf,
        const struct tagLOGFONTW *a3)
{
  HDC DC; // rbx
  unsigned int cy; // edi
  __int128 h; // [rsp+20h] [rbp-38h] BYREF
  tagSIZE sz; // [rsp+30h] [rbp-28h] BYREF
  HFONT FontIndirectW; // [rsp+38h] [rbp-20h] BYREF

  FontIndirectW = CreateFontIndirectW(lplf);
  if ( FontIndirectW )
  {
    DC = GetDC(hWnd);
    wil::SelectObject(&h, DC, FontIndirectW);
    sz = 0LL;
    GetTextExtentPointW(DC, L"0", 1, &sz);
    cy = sz.cy;
    if ( (_QWORD)h )
      SelectObject(*((HDC *)&h + 1), (HGDIOBJ)h);
    if ( DC )
      DeleteDC(DC);
  }
  else
  {
    cy = -1;
  }
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&FontIndirectW);
  return cy;
}
