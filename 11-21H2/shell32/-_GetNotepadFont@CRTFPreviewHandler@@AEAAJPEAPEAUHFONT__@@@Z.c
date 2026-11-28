/*
 * XREFs of ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z @ 0x18038612C
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x180385AD0 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewPaneUseDefaultFont@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180385D64 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewPaneUseDefaultFont@@@details@wil@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRTFPreviewHandler::_GetNotepadFont(CRTFPreviewHandler *this, HFONT *a2)
{
  unsigned int Error; // edi
  HGDIOBJ StockObject; // rax
  HDC DC; // rsi
  LSTATUS v6; // r15d
  LSTATUS ValueW; // ebx
  int v8; // eax
  int DeviceCaps; // eax
  int nNumber[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD v14; // [rsp+5Ch] [rbp-ACh] BYREF
  LOGFONTW lf_8; // [rsp+68h] [rbp-A0h] BYREF
  LOGFONTW pv; // [rsp+C8h] [rbp-40h] BYREF

  Error = 0;
  *a2 = 0LL;
  StockObject = GetStockObject(16);
  if ( StockObject && GetObjectW(StockObject, 92, &pv) && (DC = GetDC(0LL)) != 0LL )
  {
    v6 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewPaneUseDefaultFont>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PreviewPaneUseDefaultFont>::GetImpl'::`2'::impl,
      1u);
    lf_8 = pv;
    nNumber[0] = 0;
    hkey = 0LL;
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Notepad\\DefaultFonts", 0, 0x20019u, &hkey)
      || (pcbData = 64,
          ValueW = RegGetValueW(hkey, 0LL, L"lfFaceName", 2u, 0LL, lf_8.lfFaceName, &pcbData),
          v14 = 4,
          v6 = RegGetValueW(hkey, 0LL, L"iPointSize", 0x18u, 0LL, nNumber, &v14),
          ValueW) )
    {
      wcscpy(lf_8.lfFaceName, L"Lucida Console");
    }
    v8 = nNumber[0];
    if ( v6 )
      v8 = 100;
    nNumber[0] = v8;
    DeviceCaps = GetDeviceCaps(DC, 90);
    lf_8.lfHeight = -MulDiv(nNumber[0], DeviceCaps, 720);
    *a2 = CreateFontIndirectW(&lf_8);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
    if ( !*a2 )
      Error = ResultFromKnownLastError();
    ReleaseDC(0LL, DC);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
