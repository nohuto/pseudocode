/*
 * XREFs of ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x180121014
 * Callers:
 *     ?CalculateTextHeight@AccessibilityHelpers@@YAJPEAUHWND__@@@Z @ 0x180120FF0 (-CalculateTextHeight@AccessibilityHelpers@@YAJPEAUHWND__@@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1805BB780 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805BBCD0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x18002DC6C (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004A688 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x180121154 (-CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeightForDPI(UINT dpi)
{
  const struct tagLOGFONTW *v1; // r8
  HDC DC; // rdi
  unsigned int cy; // ebx
  __int128 h; // [rsp+30h] [rbp-98h] BYREF
  tagSIZE sz; // [rsp+40h] [rbp-88h] BYREF
  HFONT v7; // [rsp+48h] [rbp-80h] BYREF
  LOGFONTW pvParam; // [rsp+50h] [rbp-78h] BYREF

  if ( !SystemParametersInfoForDpi(0x1Fu, 0x5Cu, &pvParam, 0, dpi) )
    return 0xFFFFFFFFLL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    return AccessibilityHelpers::CalculateTextHeightFromFont(0LL, (HWND)&pvParam, v1);
  v7 = CreateFontIndirectW(&pvParam);
  if ( v7 )
  {
    DC = GetDC(0LL);
    wil::SelectObject(&h, DC, v7);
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
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v7);
  return cy;
}
