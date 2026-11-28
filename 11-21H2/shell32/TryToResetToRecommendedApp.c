/*
 * XREFs of TryToResetToRecommendedApp @ 0x180013C60
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1802EEE70 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x180013D48 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
 *     GenerateUserAssocChangeNotification @ 0x1805AC3D8 (GenerateUserAssocChangeNotification.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TryToResetToRecommendedApp(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        bool a4,
        const unsigned __int16 **a5)
{
  const unsigned __int16 *v5; // r12
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ebx
  GUID **v13; // rbx
  int DWORD; // r13d
  HRESULT v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int ShouldToastUserAboutAppReset; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // r12d
  int v22; // r13d
  bool v23; // r12
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  bool v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh]
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v29; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v31[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v26 = a4;
  v5 = a3;
  v8 = 0;
  *a5 = 0LL;
  v29 = 0LL;
  if ( !a3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v29,
      0LL);
    v10 = SHGetUserSid(v9, &v29);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CD,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v10,
        bIgnoreCase);
      goto LABEL_6;
    }
    v5 = v29;
  }
  if ( !IsLocalSystem(v5) && byte_180755C60 )
  {
    v13 = (GUID **)&c_recommendedAppExtsOrUriSchemes;
    while ( CompareStringOrdinal(a1, -1, (LPCWCH)*v13, -1, 1) != 2 )
    {
      if ( ++v13 == &`CBrowseForFolder::QueryInterface'::`2'::qit )
        goto LABEL_7;
    }
    if ( _InterlockedExchange(&dword_18075BB30, 1) == 1 )
    {
      v11 = -2147467259;
      goto LABEL_6;
    }
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\Associations",
              L"FileAssociationsUpdateVersion",
              &v30);
    v27 = DWORD;
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v31);
    v31[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
    DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
      (DefaultAssocTelemetry::ResetToRecommendedApp *)v31,
      a1,
      v26,
      DWORD >= 0,
      a2,
      v5);
    if ( DWORD < 0 )
    {
      byte_180755C60 = 0;
      wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v31);
      DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
        (DefaultAssocTelemetry::ResetToRecommendedApp *)v31,
        &pszStart,
        a2,
        DWORD,
        0,
        0,
        0);
      v11 = -2147467259;
LABEL_31:
      DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v31);
      _InterlockedExchange(&dword_18075BB30, 0);
      goto LABEL_6;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    v15 = SHCoCreateInstance(
            0LL,
            &CLSID_ApplicationAssociationRegistration,
            0LL,
            &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
            &ppv);
    v11 = v15;
    if ( v15 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, const unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(
              ppv,
              a1,
              a5);
      if ( v11 >= 0 )
      {
        GenerateUserAssocChangeNotification(a1);
        v26 = 0;
        ShouldToastUserAboutAppReset = GetShouldToastUserAboutAppReset(a1, a2, *a5, &v26);
        v21 = ShouldToastUserAboutAppReset;
        if ( ShouldToastUserAboutAppReset >= 0 )
        {
          v22 = 0;
          v23 = v26;
          if ( v26 )
            v22 = PostAppResetToast(a1, a2, *a5);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
            McTemplateU0zzzt_EtwEventWriteTransfer(v20, v19, (unsigned int)*a5, (_DWORD)a1, (__int64)a2, v23);
          wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v31);
          DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
            (DefaultAssocTelemetry::ResetToRecommendedApp *)v31,
            *a5,
            a2,
            v27,
            v11,
            v22,
            v23);
          v11 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x311,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (const char *)(unsigned int)ShouldToastUserAboutAppReset,
            bIgnoreCasea);
          v11 = v21;
        }
        goto LABEL_30;
      }
      byte_180755C60 = 0;
      wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v31);
      DefaultAssocTelemetry::ResetToRecommendedApp::Stop(
        (DefaultAssocTelemetry::ResetToRecommendedApp *)v31,
        &pszStart,
        a2,
        DWORD,
        v11,
        0,
        0);
      v16 = (unsigned int)v11;
      v17 = 779LL;
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 766LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)v16,
      bIgnoreCasea);
LABEL_30:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    goto LABEL_31;
  }
  v11 = 0;
LABEL_6:
  v8 = v11;
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v29);
  return v8;
}
