/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18026EA50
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

// Hidden C++ exception states: #wind=5
__int64 __fastcall CUserChoiceForFileAssociation::Open(__int64 a1, WCHAR *a2, char a3)
{
  const unsigned __int16 **v5; // rdi
  void *v6; // rsi
  DWORD LastError; // ebx
  HKEY v8; // rax
  HKEY v9; // r15
  __int64 v10; // rcx
  int UserAssocAndVerifyHash; // esi
  unsigned __int16 *v12; // rsi
  DWORD v13; // ebx
  unsigned __int16 *v14; // r15
  DWORD v15; // ebx
  void *v16; // rcx
  int v17; // eax
  unsigned __int16 *v18; // r15
  GUID **v19; // rbx
  LSTATUS DWORD; // r13d
  int v22; // r15d
  HRESULT ShouldToastUserAboutAppReset; // eax
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  int v26; // r12d
  int v27; // edx
  int v28; // ecx
  bool v29; // bl
  bool v30; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v31; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v34[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v35[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v5 = (const unsigned __int16 **)(a1 + 8);
  v6 = *(void **)(a1 + 8);
  if ( v6 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v6);
    SetLastError(LastError);
  }
  *v5 = 0LL;
  LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v9 = v8;
  if ( !v8 )
  {
    UserAssocAndVerifyHash = -2147024894;
    goto LABEL_11;
  }
  v33 = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(v8, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
  if ( UserAssocAndVerifyHash >= 0 )
  {
    v12 = (unsigned __int16 *)*v5;
    if ( *v5 )
    {
      v13 = GetLastError();
      CoTaskMemFree(v12);
      SetLastError(v13);
    }
    *v5 = 0LL;
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v10, v33, a2, v5);
  }
  RegCloseKey(v9);
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(&v33);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_11:
    if ( (a3 & 1) != 0 )
      return (unsigned int)UserAssocAndVerifyHash;
    v14 = (unsigned __int16 *)*v5;
    if ( *v5 )
    {
      v15 = GetLastError();
      CoTaskMemFree(v14);
      SetLastError(v15);
    }
    *v5 = 0LL;
    v31 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v31,
      0LL);
    v17 = SHGetUserSid(v16, &v31);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CD,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v17);
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v31);
      goto LABEL_23;
    }
    v18 = v31;
    if ( IsLocalSystem(v31) || !byte_180755C60 )
      goto LABEL_22;
    v19 = (GUID **)&c_recommendedAppExtsOrUriSchemes;
    while ( CompareStringOrdinal(a2, -1, (LPCWCH)*v19, -1, 1) != 2 )
    {
      if ( ++v19 == &`CBrowseForFolder::QueryInterface'::`2'::qit )
        goto LABEL_22;
    }
    if ( _InterlockedExchange(&dword_18075BB30, 1) == 1 )
    {
LABEL_22:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v31);
LABEL_23:
      if ( *v5 )
        return 0;
      return (unsigned int)UserAssocAndVerifyHash;
    }
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\Associations",
              L"FileAssociationsUpdateVersion",
              v34);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v35);
    v35[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
    DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
      (DefaultAssocTelemetry::ResetToRecommendedApp *)v35,
      a2,
      0,
      DWORD >= 0,
      &pszStart,
      v18);
    v22 = 0;
    if ( DWORD < 0 )
    {
      byte_180755C60 = 0;
      wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v35);
      DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
        (DefaultAssocTelemetry::ResetToRecommendedApp *)v35,
        &pszStart,
        &pszStart,
        DWORD,
        0,
        0,
        0);
LABEL_29:
      DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v35);
LABEL_30:
      _InterlockedExchange(&dword_18075BB30, 0);
      goto LABEL_16;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    ShouldToastUserAboutAppReset = SHCoCreateInstance(
                                     0LL,
                                     &CLSID_ApplicationAssociationRegistration,
                                     0LL,
                                     &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
                                     &ppv);
    if ( ShouldToastUserAboutAppReset >= 0 )
    {
      v26 = (*(__int64 (__fastcall **)(void *, WCHAR *, const unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(
              ppv,
              a2,
              v5);
      if ( v26 < 0 )
      {
        byte_180755C60 = 0;
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v35);
        DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v35,
          &pszStart,
          &pszStart,
          DWORD,
          v26,
          0,
          0);
        v25 = (unsigned int)v26;
        v24 = 779LL;
        goto LABEL_34;
      }
      GenerateUserAssocChangeNotification(a2);
      v30 = 0;
      ShouldToastUserAboutAppReset = GetShouldToastUserAboutAppReset(a2, &pszStart, *v5, &v30);
      if ( ShouldToastUserAboutAppReset >= 0 )
      {
        v29 = v30;
        if ( v30 )
          v22 = PostAppResetToast(a2, &pszStart, *v5);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
          McTemplateU0zzzt_EtwEventWriteTransfer(v28, v27, (unsigned int)*v5, (_DWORD)a2, (__int64)&pszStart, v29);
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v35);
        DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v35,
          *v5,
          &pszStart,
          DWORD,
          v26,
          v22,
          v29);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v35);
        goto LABEL_30;
      }
      v24 = 785LL;
    }
    else
    {
      v24 = 766LL;
    }
    v25 = (unsigned int)ShouldToastUserAboutAppReset;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_29;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
