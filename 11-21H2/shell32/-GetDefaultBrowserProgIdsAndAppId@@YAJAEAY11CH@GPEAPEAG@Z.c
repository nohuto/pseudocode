/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1804CE90C
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1802F77A0 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1804CE55C (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1804CE7E8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1804CF01C (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x180013D48 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x180073B98 (SHGetUserSid.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18010A288 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802E72FC (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802E7C68 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x1802E9234 (-GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802EB670 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1802EBD68 (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z @ 0x1802EBFC8 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z.c)
 *     ?Stop@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x1802EC364 (-Stop@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z.c)
 *     McTemplateU0zzzt_EtwEventWriteTransfer @ 0x1802EEB80 (McTemplateU0zzzt_EtwEventWriteTransfer.c)
 *     QueryUserAssocAndVerifyHash @ 0x1802EEE70 (QueryUserAssocAndVerifyHash.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1804CF480 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1805AC3D8 (GenerateUserAssocChangeNotification.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetDefaultBrowserProgIdsAndAppId(unsigned __int16 (*a1)[2][39], unsigned __int16 **a2)
{
  unsigned __int16 *v3; // r15
  unsigned int v4; // eax
  unsigned __int16 *v5; // r8
  int AppIdFromProgId; // edi
  signed int v7; // r14d
  unsigned __int16 **v8; // r13
  unsigned __int16 *v9; // rsi
  HKEY v10; // rax
  HKEY v11; // rbx
  __int64 v12; // rcx
  void *v13; // rcx
  int v14; // eax
  unsigned __int16 *v15; // r14
  GUID **v16; // rbx
  LSTATUS DWORD; // r13d
  __int64 v18; // rdx
  RTL_SRWLOCK *v19; // r8
  HRESULT v20; // eax
  __int64 v21; // rdx
  RTL_SRWLOCK *v22; // r8
  int v23; // r15d
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int ShouldToastUserAboutAppReset; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  RTL_SRWLOCK *v29; // r8
  int v30; // r14d
  bool v31; // bl
  unsigned int v32; // esi
  unsigned __int16 **v33; // rbx
  unsigned int v34; // esi
  LPCWCH *v35; // rbx
  int v36; // eax
  unsigned __int16 *v37; // rcx
  int *bIgnoreCase; // [rsp+20h] [rbp-E0h]
  bool v40; // [rsp+40h] [rbp-C0h] BYREF
  signed int v41; // [rsp+44h] [rbp-BCh]
  const unsigned __int16 * near **v42; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v43; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v44; // [rsp+58h] [rbp-A8h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  int v46[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h]
  __int64 v49; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v50; // [rsp+88h] [rbp-78h] BYREF
  __int64 v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  unsigned int v53[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v54[40]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v55[3]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v56; // [rsp+208h] [rbp+108h] BYREF
  unsigned __int16 v57[264]; // [rsp+220h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  v3 = (unsigned __int16 *)a1;
  v43 = (unsigned __int16 *)a1;
  v4 = 0;
  v5 = (unsigned __int16 *)a1;
  do
  {
    *v5 = 0;
    ++v4;
    v5 += 39;
  }
  while ( v4 < 2 );
  if ( a2 )
    *a2 = 0LL;
  AppIdFromProgId = 0;
  v7 = 0;
  v41 = 0;
  v8 = (unsigned __int16 **)&c_browserExts;
  v42 = &c_browserExts;
  while ( (unsigned int)v7 < 2 )
  {
    v9 = *v8;
    *(_QWORD *)v46 = 0LL;
    if ( v9 && *v9 == 46 )
    {
      LODWORD(v10) = SHGetShellKeyEx((LPCWSTR)0x6001);
      v11 = v10;
      if ( v10 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v46);
        bIgnoreCase = v46;
        AppIdFromProgId = QuerySourceCreateFromKey(v11, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
        RegCloseKey(v11);
      }
      else
      {
        AppIdFromProgId = -2147024894;
      }
    }
    else
    {
      AppIdFromProgId = StringCchPrintfW(
                          v57,
                          260LL,
                          L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                          v9,
                          bIgnoreCase);
      if ( AppIdFromProgId >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v46);
        bIgnoreCase = v46;
        AppIdFromProgId = QuerySourceCreateFromKey(-2147483647LL, v57, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
      }
    }
    if ( AppIdFromProgId >= 0 )
    {
      v50 = 0LL;
      v51 = 0LL;
      v52 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
      v51 = -1LL;
      v52 = -1LL;
      AppIdFromProgId = QueryUserAssocAndVerifyHash(
                          v12,
                          *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 **))v46,
                          v9,
                          &v50);
      if ( AppIdFromProgId >= 0 )
        AppIdFromProgId = StringCchCopyW((char *)&v3[39 * v7], 39LL, (char *)v50);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
      if ( AppIdFromProgId >= 0 )
        goto LABEL_30;
    }
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
    v48 = -1LL;
    v49 = -1LL;
    v47 = 0LL;
    v44 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v44,
      0LL);
    v14 = SHGetUserSid(v13, &v44);
    if ( v14 >= 0 )
    {
      v15 = v44;
      if ( IsLocalSystem(v44) || !byte_180755C60 )
        goto LABEL_25;
      v16 = (GUID **)&c_recommendedAppExtsOrUriSchemes;
      while ( CompareStringOrdinal(v9, -1, (LPCWCH)*v16, -1, 1) != 2 )
      {
        if ( ++v16 == &`CBrowseForFolder::QueryInterface'::`2'::qit )
          goto LABEL_25;
      }
      if ( _InterlockedExchange(&dword_18075BB30, 1) == 1 )
      {
LABEL_25:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v44);
        goto LABEL_26;
      }
      DWORD = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\Associations",
                L"FileAssociationsUpdateVersion",
                v53);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v54,
        (__int64)"ResetToRecommendedApp");
      v54[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
      DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
        (DefaultAssocTelemetry::ResetToRecommendedApp *)v54,
        v9,
        0,
        DWORD >= 0,
        &pszStart,
        v15);
      if ( DWORD < 0 )
      {
        byte_180755C60 = 0;
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v54,
          v18,
          v19);
        DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v54,
          &pszStart,
          &pszStart,
          DWORD,
          0,
          0,
          0);
        goto LABEL_35;
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v20 = SHCoCreateInstance(
              0LL,
              &CLSID_ApplicationAssociationRegistration,
              0LL,
              &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
              &ppv);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FE,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_35:
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v54);
        _InterlockedExchange(&dword_18075BB30, 0);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v44);
LABEL_36:
        v8 = (unsigned __int16 **)v42;
LABEL_26:
        v7 = v41;
        goto LABEL_27;
      }
      v23 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(
              ppv,
              v9,
              &v47);
      if ( v23 < 0 )
      {
        byte_180755C60 = 0;
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v54,
          v21,
          v22);
        DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v54,
          &pszStart,
          &pszStart,
          DWORD,
          v23,
          0,
          0);
        v24 = (unsigned int)v23;
        v25 = 779LL;
        goto LABEL_41;
      }
      GenerateUserAssocChangeNotification(v9);
      v40 = 0;
      ShouldToastUserAboutAppReset = GetShouldToastUserAboutAppReset(v9, &pszStart, v47, &v40);
      if ( ShouldToastUserAboutAppReset >= 0 )
      {
        v30 = 0;
        v31 = v40;
        if ( v40 )
          v30 = PostAppResetToast(v9, &pszStart, v47);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
          McTemplateU0zzzt_EtwEventWriteTransfer(v28, v27, v47, v9, &pszStart, v31);
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v54,
          v27,
          v29);
        DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v54,
          v47,
          &pszStart,
          DWORD,
          v23,
          v30,
          v31);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v54);
      }
      else
      {
        v24 = (unsigned int)ShouldToastUserAboutAppReset;
        v25 = 785LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)v24);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v54);
      }
      _InterlockedExchange(&dword_18075BB30, 0);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v44);
      v3 = v43;
      goto LABEL_36;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CD,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)v14);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v44);
LABEL_27:
    if ( v47 )
      AppIdFromProgId = StringCchCopyW((char *)&v3[39 * v7], 39LL, (char *)v47);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v46);
    v41 = ++v7;
    v42 = (const unsigned __int16 * near **)++v8;
    if ( AppIdFromProgId < 0 )
      return (unsigned int)AppIdFromProgId;
  }
  `eh vector constructor iterator'(
    (char *)v55,
    24LL,
    2LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v32 = 0;
  v33 = v55;
  while ( v32 < 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
    v33[1] = (unsigned __int16 *)-1LL;
    v33[2] = (unsigned __int16 *)-1LL;
    AppIdFromProgId = _GetAppIdFromProgId(&v3[39 * v32++], v33);
    v33 += 3;
    if ( AppIdFromProgId < 0 )
      goto LABEL_60;
  }
  v34 = 1;
  v35 = (LPCWCH *)&v56;
  while ( v34 < 2 )
  {
    v36 = CompareStringOrdinal(*(v35 - 3), -1, *v35, -1, 1);
    ++v34;
    v35 += 3;
    if ( v36 != 2 )
    {
      AppIdFromProgId = -2147024894;
      goto LABEL_60;
    }
  }
  if ( a2 )
  {
    v37 = v55[0];
    memset(v55, 0, sizeof(v55));
    *a2 = v37;
  }
LABEL_60:
  `eh vector destructor iterator'(
    (char *)v55,
    24LL,
    2LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return (unsigned int)AppIdFromProgId;
}
