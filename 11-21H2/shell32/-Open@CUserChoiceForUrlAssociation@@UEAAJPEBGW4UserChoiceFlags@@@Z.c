/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180011F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x180013D48 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     SHGetUserSid @ 0x180073B98 (SHGetUserSid.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
 *     GenerateUserAssocChangeNotification @ 0x1805AC3D8 (GenerateUserAssocChangeNotification.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, WCHAR *a2, char a3)
{
  const unsigned __int16 **v5; // rdi
  void *v6; // rsi
  int UserAssocAndVerifyHash; // esi
  __int64 v8; // rcx
  unsigned __int16 *v9; // r15
  __int64 v10; // rcx
  int v11; // eax
  unsigned __int16 *v12; // r15
  DWORD LastError; // ebx
  unsigned __int16 *v15; // rsi
  DWORD v16; // ebx
  DWORD v17; // ebx
  GUID **v18; // rbx
  int DWORD; // r13d
  HRESULT v20; // eax
  int v21; // r12d
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int ShouldToastUserAboutAppReset; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // r15d
  bool v28; // bl
  int *bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  bool v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v32; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  int v34[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v35[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v36[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v37[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]

  v5 = (const unsigned __int16 **)(a1 + 8);
  v6 = *(void **)(a1 + 8);
  if ( v6 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v6);
    SetLastError(LastError);
  }
  *v5 = 0LL;
  UserAssocAndVerifyHash = StringCchPrintfW(
                             v37,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_6;
  *(_QWORD *)v34 = 0LL;
  bIgnoreCase = v34;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(-2147483647LL, v37, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
  if ( UserAssocAndVerifyHash >= 0 )
  {
    v15 = (unsigned __int16 *)*v5;
    if ( *v5 )
    {
      v16 = GetLastError();
      CoTaskMemFree(v15);
      SetLastError(v16);
    }
    *v5 = 0LL;
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v8, *(_QWORD *)v34, a2, v5);
  }
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(v34);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_6:
    if ( (a3 & 1) == 0 )
    {
      v9 = (unsigned __int16 *)*v5;
      if ( *v5 )
      {
        v17 = GetLastError();
        CoTaskMemFree(v9);
        SetLastError(v17);
      }
      *v5 = 0LL;
      v32 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v32,
        0LL);
      v11 = SHGetUserSid(v10, &v32);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CD,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v11,
          (int)bIgnoreCase);
        goto LABEL_11;
      }
      v12 = v32;
      if ( IsLocalSystem(v32) || !byte_180755C60 )
        goto LABEL_11;
      v18 = (GUID **)&c_recommendedAppExtsOrUriSchemes;
      while ( CompareStringOrdinal(a2, -1, (LPCWCH)*v18, -1, 1) != 2 )
      {
        if ( ++v18 == &`CBrowseForFolder::QueryInterface'::`2'::qit )
          goto LABEL_11;
      }
      if ( _InterlockedExchange(&dword_18075BB30, 1) == 1 )
        goto LABEL_11;
      DWORD = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\Associations",
                L"FileAssociationsUpdateVersion",
                v35);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v36);
      v36[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
      DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
        (DefaultAssocTelemetry::ResetToRecommendedApp *)v36,
        a2,
        0,
        DWORD >= 0,
        &pszStart,
        v12);
      if ( DWORD < 0 )
      {
        byte_180755C60 = 0;
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v36);
        DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v36,
          &pszStart,
          &pszStart,
          DWORD,
          0,
          0,
          0);
LABEL_27:
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v36);
LABEL_40:
        _InterlockedExchange(&dword_18075BB30, 0);
LABEL_11:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v32);
        if ( *v5 )
          return 0;
        return (unsigned int)UserAssocAndVerifyHash;
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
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
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v20,
          bIgnoreCasea);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
        goto LABEL_27;
      }
      v21 = (*(__int64 (__fastcall **)(void *, WCHAR *, const unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(
              ppv,
              a2,
              v5);
      if ( v21 >= 0 )
      {
        GenerateUserAssocChangeNotification(a2);
        v31 = 0;
        ShouldToastUserAboutAppReset = GetShouldToastUserAboutAppReset(a2, &pszStart, *v5, &v31);
        if ( ShouldToastUserAboutAppReset >= 0 )
        {
          v27 = 0;
          v28 = v31;
          if ( v31 )
            v27 = PostAppResetToast(a2, &pszStart, *v5);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
            McTemplateU0zzzt_EtwEventWriteTransfer(v26, v25, (unsigned int)*v5, (_DWORD)a2, (__int64)&pszStart, v28);
          wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v36);
          DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
            (DefaultAssocTelemetry::ResetToRecommendedApp *)v36,
            *v5,
            &pszStart,
            DWORD,
            v21,
            v27,
            v28);
          goto LABEL_39;
        }
        v22 = (unsigned int)ShouldToastUserAboutAppReset;
        v23 = 785LL;
      }
      else
      {
        byte_180755C60 = 0;
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v36);
        DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v36,
          &pszStart,
          &pszStart,
          DWORD,
          v21,
          0,
          0);
        v22 = (unsigned int)v21;
        v23 = 779LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)v22,
        bIgnoreCasea);
LABEL_39:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
      DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v36);
      goto LABEL_40;
    }
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
