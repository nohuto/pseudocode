/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1805A0958
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180430660 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1804794F4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047A770 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800B0644 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x18025B228 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x18059FC70 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z @ 0x1805A01B4 (-SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1805A02F0 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1805A0450 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(
        CFilePropSheetPage *this,
        __int64 a2,
        __int64 a3,
        const struct _GUID *a4)
{
  unsigned int v5; // edi
  BOOL v6; // r14d
  char *v7; // rsi
  const struct _GUID *v8; // rcx
  __int64 v9; // r8
  const WCHAR *v10; // rax
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // rax
  LPWSTR ExtensionW; // r15
  const WCHAR *v15; // r12
  const WCHAR *v16; // rsi
  __int64 v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rax
  BOOL v20; // eax
  __int64 v21; // r8
  const char *v22; // r9
  void **v23; // rcx
  void *v25; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  struct IAssocInfo *v27; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  lpString2 = 0LL;
  v5 = 1;
  v6 = 1;
  v7 = (char *)&pszStart;
  if ( *((_DWORD *)this + 3) )
  {
    lpString2 = 0LL;
    v8 = (const struct _GUID *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v8 = (const struct _GUID *)*((_QWORD *)this + 3);
    if ( (unsigned int)GetPathFromLinkFile(v8, (PWSTR *)&lpString2, a3, a4) )
    {
      v6 = 0;
      *((_DWORD *)this + 3) = 0;
    }
    else
    {
      v9 = *((_QWORD *)this + 175);
      v10 = &pszStart;
      if ( v9 )
        v10 = (const WCHAR *)*((_QWORD *)this + 175);
      if ( *v10 && lpString2 )
      {
        v11 = &pszStart;
        if ( v9 )
          v11 = (const WCHAR *)*((_QWORD *)this + 175);
        if ( !lstrcmpiW(v11, lpString2) )
          goto LABEL_37;
      }
    }
  }
  if ( !*((_DWORD *)this + 3) )
  {
    if ( *((_QWORD *)this + 3) )
      v7 = (char *)*((_QWORD *)this + 3);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v25,
      v7,
      0xFFFFFFFFFFFFFFFFuLL,
      (const char *)a4);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      v25);
    v25 = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v25);
    if ( !lpString2 )
    {
      v12 = 487LL;
LABEL_36:
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\prshtcpp.cpp",
        (const char *)0x8007000ELL);
LABEL_37:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
      return v5;
    }
  }
  if ( !*((_QWORD *)this + 173) )
  {
    v13 = operator new(0x10uLL);
    v25 = v13;
    if ( !v13 )
    {
      *((_QWORD *)this + 173) = 0LL;
      v12 = 496LL;
      goto LABEL_36;
    }
    *(_QWORD *)v13 = &CFTAssocStore::`vftable';
    v13[2] = 1;
    *((_QWORD *)this + 173) = v13;
  }
  ExtensionW = PathFindExtensionW(lpString2);
  v15 = PathFindExtensionW(lpString2);
  v16 = L".cmd";
  do
  {
    if ( !lstrcmpiW(v15, v16) )
      goto LABEL_28;
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v16 += v17 + 1;
  }
  while ( *v16 );
  if ( !*ExtensionW || (unsigned int)IsNoOpenWith(lpString2) )
LABEL_28:
    v6 = 0;
  v27 = 0LL;
  if ( v6 )
  {
    v18 = (__int64 *)*((_QWORD *)this + 173);
    v19 = *v18;
    v27 = 0LL;
    (*(void (__fastcall **)(__int64 *, LPWSTR, __int64, struct IAssocInfo **))(v19 + 32))(v18, ExtensionW, 1LL, &v27);
  }
  if ( SHRestricted(REST_NOFILEASSOCIATE) )
    v6 = 0;
  SetDescriptionAndOpensWithBtn((HWND *)this, v6, ExtensionW);
  v20 = SetSmallIcon((HWND *)this, v27, v6);
  SetFriendlyNameText(lpString2, this, v27, v20);
  v23 = (void **)((char *)this + 1400);
  if ( *((_DWORD *)this + 3) )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      v23,
      (char *)lpString2,
      v21,
      v22);
  else
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v23,
      0LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v27);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
  return 0LL;
}
