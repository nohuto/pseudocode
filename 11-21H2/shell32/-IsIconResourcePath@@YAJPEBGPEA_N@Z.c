/*
 * XREFs of ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x1802BE95C
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180004E30 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x180118510 (-IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IsIconResourcePath(const unsigned __int16 *a1, bool *a2)
{
  unsigned __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // edi
  const WCHAR *ExtensionW; // rbp
  bool v7; // al
  unsigned __int64 v8; // rdi
  HRESULT v9; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPWSTR pszIconFile; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0;
  pszIconFile = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v3, bIgnoreCase, (char **)&pszIconFile);
  v5 = v4;
  if ( v4 >= 0 )
  {
    PathParseIconLocationW(pszIconFile);
    ExtensionW = PathFindExtensionW(pszIconFile);
    v7 = *a2;
    if ( !*a2 )
    {
      v8 = 0LL;
      do
      {
        if ( v8 >= 4 )
          break;
        v7 = CompareStringOrdinal(ExtensionW, -1, off_180655ED0[v8], -1, 1) == 2;
        *a2 = v7;
        ++v8;
      }
      while ( !v7 );
      if ( !v7 && !IsSupportedImageFormatForExtractingIcons(pszIconFile) )
      {
        ppv = 0LL;
        v9 = CoCreateInstance(&CLSID_ResourceManagerQueue, 0LL, 1u, &GUID_db3c3f20_e4c9_4dca_81a9_a69ebe2a0b2b, &ppv);
        v5 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5B4,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
            (const char *)(unsigned int)v9);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
          goto LABEL_15;
        }
        *a2 = (*(unsigned int (__fastcall **)(LPVOID, LPWSTR))(*(_QWORD *)ppv + 32LL))(ppv, pszIconFile) != 0;
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      }
    }
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A4,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
    (const char *)(unsigned int)v4);
LABEL_15:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszIconFile);
  return v5;
}
