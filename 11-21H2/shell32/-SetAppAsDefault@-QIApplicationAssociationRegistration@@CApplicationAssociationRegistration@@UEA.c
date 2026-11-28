/*
 * XREFs of ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800B1BD0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?IsProgIdUWPEdge@@YA_NPEBG@Z @ 0x18026E494 (-IsProgIdUWPEdge@@YA_NPEBG@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802E72FC (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1802EBD68 (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EC268 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@PEBGZZ @ 0x1802F5104 (--$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c.c)
 *     ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_eb01145886a701f5d98dc0244c742400_@@@impl@winrt@@YA_N$$QEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@Z @ 0x1802F5F38 (--$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpe.c)
 *     ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802F65A0 (--1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?ClearPromptCountForApp@@YAJPEBG0@Z @ 0x1802F6A90 (-ClearPromptCountForApp@@YAJPEBG0@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x1802F7B10 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1802F7D88 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x1802F8098 (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x1802F90C8 (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z.c)
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x1802F927C (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802FBA44 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     SetDefaultAssociation @ 0x1805AC514 (SetDefaultAssociation.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall _SetAppAsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        const WCHAR *a2,
        unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  char v8; // al
  CApplicationAssociationRegistration *v9; // rcx
  const char *v10; // r9
  int v12; // eax
  int PublisherFromCurrentProcess; // ebx
  char v14; // bl
  BOOL v15; // eax
  int CurrentDefault; // eax
  const WCHAR *v17; // rdi
  const WCHAR *v18; // rbx
  __int64 v19; // rdx
  RTL_SRWLOCK *v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  int v23; // edx
  __int64 v24; // rcx
  const unsigned __int16 *v25; // r14
  _BYTE v26[4]; // [rsp+30h] [rbp-1B8h] BYREF
  int v27; // [rsp+34h] [rbp-1B4h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-1B0h] BYREF
  LPCWCH v29; // [rsp+40h] [rbp-1A8h] BYREF
  LPCWCH v30; // [rsp+48h] [rbp-1A0h] BYREF
  LPCWCH lpString2[2]; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v32[40]; // [rsp+60h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  try
  {
    v27 = 5;
    v30 = (LPCWCH)&v27;
    v8 = winrt::impl::call_factory<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_eb01145886a701f5d98dc0244c742400_>((unsigned int **)&v30);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C9,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
                           v10);
  }
  if ( !v8 )
    return 2147500033LL;
  if ( (unsigned int)(a4 - 2) > 1 )
  {
    v14 = IsProgIdWin32Edge(a2);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v32,
      (__int64)"SetAppAsDefault");
    v32[0] = &DefaultAssocTelemetry::SetAppAsDefault::`vftable';
    DefaultAssocTelemetry::SetAppAsDefault::StartActivity((DefaultAssocTelemetry::SetAppAsDefault *)v32, a2, a3, v14);
    if ( v14 )
    {
      LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
        (__int64)v26,
        (size_t *)L"SetAppAsDefault-Info: Setting default Association=%ls, ProgId=%ls",
        a3,
        a2);
LABEL_24:
      v21 = SetDefaultAssociation(a3, (int)a2);
      PublisherFromCurrentProcess = v21;
      if ( v21 >= 0 )
      {
        v21 = ClearPromptCountForApp(a3, a2);
        PublisherFromCurrentProcess = v21;
        if ( v21 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
            McTemplateU0z_EtwEventWriteTransfer(
              v24,
              (__int64)&AppDefaults_Info,
              L"SetAppAsDefault Completed Successfully");
          wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v32,
            v23);
          DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault((DefaultAssocTelemetry::SetAppAsDefault *)v32);
          return 0LL;
        }
        v22 = 773LL;
      }
      else
      {
        v22 = 771LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v21);
LABEL_35:
      DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault((DefaultAssocTelemetry::SetAppAsDefault *)v32);
      return (unsigned int)PublisherFromCurrentProcess;
    }
    LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
      (__int64)v26,
      (size_t *)L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
      a3,
      a2);
    v29 = 0LL;
    v15 = IsFileExt(a3);
    CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                       (CApplicationAssociationRegistration *)(a1 - 8),
                       a3,
                       (enum ASSOCIATIONTYPE)!v15,
                       AL_EFFECTIVE,
                       (unsigned __int16 **)&v29);
    PublisherFromCurrentProcess = CurrentDefault;
    if ( CurrentDefault < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E3,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)CurrentDefault);
      goto LABEL_34;
    }
    LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
      (__int64)v26,
      (size_t *)L"SetAppAsDefault-Info: PrevProgId=%ls",
      v29);
    lpString1 = 0LL;
    PublisherFromCurrentProcess = GetPublisherFromCurrentProcess((unsigned __int16 **)&lpString1);
    if ( PublisherFromCurrentProcess >= 0 )
    {
      lpString2[0] = 0LL;
      PublisherFromCurrentProcess = GetPublisherFromProgId(v29, (unsigned __int16 **)lpString2);
      if ( PublisherFromCurrentProcess >= 0 )
      {
        v30 = 0LL;
        PublisherFromCurrentProcess = GetPublisherFromProgId(a2, (unsigned __int16 **)&v30);
        if ( PublisherFromCurrentProcess >= 0 )
        {
          v17 = v30;
          v18 = lpString2[0];
          LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
            (__int64)v26,
            (size_t *)L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
            lpString1,
            lpString2[0],
            v30);
          if ( CompareStringOrdinal(lpString1, -1, v18, -1, 1) == 2 && CompareStringOrdinal(v18, -1, v17, -1, 1) == 2 )
          {
            v27 = 0;
            if ( (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v27) >= 0 && v27 )
              IsProgIdUWPEdge(v29);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)lpString2);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v29);
            goto LABEL_24;
          }
          v25 = v29;
          wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
            (__int64)v32,
            v19,
            v20);
          DefaultAssocTelemetry::SetAppAsDefault::Stop(
            (DefaultAssocTelemetry::SetAppAsDefault *)v32,
            v25,
            lpString1,
            v18,
            v17);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)lpString2);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
          PublisherFromCurrentProcess = -2147024891;
LABEL_34:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v29);
          goto LABEL_35;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)lpString2);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_34;
  }
  v12 = CApplicationAssociationRegistration::_SetAppAsDefault(v9, a2, a3, a4);
  PublisherFromCurrentProcess = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CD,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)PublisherFromCurrentProcess;
  }
  return 0LL;
}
