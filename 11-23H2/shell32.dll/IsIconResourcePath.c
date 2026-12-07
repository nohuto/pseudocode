/*
 * XREFs of ?IsIconResourcePath@@YAJPEBGPEA_N@Z
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsIconResourcePath(const unsigned __int16 *a1, bool *a2)
{
  unsigned __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  const WCHAR *v6; // rbx
  const WCHAR *ExtensionW; // rbp
  bool v8; // cl
  unsigned __int64 v9; // rdi
  int v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // edi
  int bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  LPWSTR pszIconFile; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0;
  pszIconFile = 0LL;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v3, bIgnoreCase, (char **)&pszIconFile);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1445LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)(unsigned int)v4);
LABEL_13:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszIconFile);
    return v5;
  }
  v6 = pszIconFile;
  PathParseIconLocationW(pszIconFile);
  ExtensionW = PathFindExtensionW(v6);
  v8 = *a2;
  if ( !*a2 )
  {
    v9 = 0LL;
    do
    {
      if ( v9 >= 4 )
      {
        break;
      }
      v10 = CompareStringOrdinal(ExtensionW, -1, off_180709B80[v9], -1, 1);
      v8 = v10 == 2;
      *a2 = v10 == 2;
      ++v9;
    }
    while ( v10 != 2 );
    if ( !v8 && !IsSupportedImageFormatForExtractingIcons(v6) )
    {
      ppv = 0LL;
      v11 = CoCreateInstance(&CLSID_ResourceManagerQueue, 0LL, 1u, &GUID_db3c3f20_e4c9_4dca_81a9_a69ebe2a0b2b, &ppv);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1461LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
          (const char *)(unsigned int)v11);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
        v5 = v12;
        goto LABEL_13;
      }
      *a2 = (*(unsigned int (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)ppv + 32LL))(ppv, v6) != 0;
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszIconFile);
  return 0LL;
}
