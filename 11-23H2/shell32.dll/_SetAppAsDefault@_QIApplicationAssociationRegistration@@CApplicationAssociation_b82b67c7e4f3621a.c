/*
 * XREFs of ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_eb01145886a701f5d98dc0244c742400_@@@impl@winrt@@YA?A_P$$QEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@Z
 *     ??$LogAppDefaultMessage@V_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_@@@@YAJAEBV_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_@@PEBGZZ
 *     ??$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@PEBGZZ
 *     ??$Start@AEAPEBGAEAPEBG_N@SetAppAsDefault@DefaultAssocTelemetry@@SA?AV01@AEAPEBG0$$QEA_N@Z
 *     ??$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ??R_lambda_bdc2522f5deece726e6512899fc60861_@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58440790@@@details@wil@@QEAA_NXZ
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 *     ?ClearPromptCountForApp@@YAJPEBG0@Z
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z
 *     ?IsBrowserExtension@@YA_NPEBG@Z
 *     ?IsFileExtension@@YAHPEBG@Z
 *     ?IsProgIdUWPEdge@@YA_NPEBG@Z
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ@Z
 *     __security_check_cookie
 *     McTemplateU0z_EtwEventWriteTransfer
 *     SetDefaultAssociation
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall _SetAppAsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  char v8; // al
  CApplicationAssociationRegistration *v9; // rcx
  const char *v10; // r9
  char v12; // r15
  int v13; // eax
  int PublisherFromCurrentProcess; // ebx
  char v15; // si
  unsigned __int16 *v16; // r14
  unsigned __int16 *v17; // r12
  int v18; // eax
  unsigned __int16 **v19; // rdx
  int CurrentDefault; // eax
  void **v21; // rax
  void **v22; // rdx
  void **v23; // rdx
  unsigned __int16 *v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  int v27; // edx
  __int64 v28; // rcx
  char v29; // bl
  char v30; // si
  int v31; // eax
  unsigned __int16 **v32; // rdx
  int v33; // eax
  void **v34; // rax
  void **v35; // rdx
  void **v36; // rdx
  unsigned __int16 *v37; // rdx
  int v38; // eax
  __int64 v39; // rdx
  int v40; // edx
  __int64 v41; // rcx
  char v42[8]; // [rsp+30h] [rbp-1D8h] BYREF
  LPCWCH v43; // [rsp+38h] [rbp-1D0h] BYREF
  RTL_SRWLOCK v44; // [rsp+40h] [rbp-1C8h] BYREF
  unsigned __int16 *v45; // [rsp+48h] [rbp-1C0h] BYREF
  unsigned __int16 *v46; // [rsp+50h] [rbp-1B8h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-1B0h] BYREF
  int v48; // [rsp+60h] [rbp-1A8h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-1A0h] BYREF
  LPCWCH v50; // [rsp+70h] [rbp-198h] BYREF
  LPCWCH v51; // [rsp+78h] [rbp-190h] BYREF
  volatile signed __int32 *v52[40]; // [rsp+80h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  try
  {
    v45 = a2;
    v46 = a3;
    v48 = 5;
    v51 = (LPCWCH)&v48;
    v8 = winrt::impl::call_factory<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics,_lambda_eb01145886a701f5d98dc0244c742400_>((unsigned int **)&v51);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2DF,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
                           v10);
  }
  if ( !v8 )
  {
    return 2147500033LL;
  }
  v12 = 1;
  if ( (unsigned int)(a4 - 2) > 1 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58440790>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58440790>::GetImpl'::`2'::impl) )
    {
      if ( IsBrowserExtension(a3) )
      {
        return 0LL;
      }
      v15 = 2;
      if ( CompareStringOrdinal(a3, -1, L".pdf", -1, 1) == 2 )
      {
        return 0LL;
      }
      v42[0] = 0;
      DefaultAssocTelemetry::SetAppAsDefault::Start<unsigned short const * &,unsigned short const * &,bool>(
        (DefaultAssocTelemetry::SetAppAsDefault *)v52,
        (const unsigned __int16 **)&v45,
        (const unsigned __int16 **)&v46,
        v42);
      v16 = v45;
      v17 = v46;
      LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
        (__int64)v42,
        L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
        v46,
        v45);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v51);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v51);
      v18 = IsFileExtension(v17);
      CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                         (CApplicationAssociationRegistration *)(a1 - 8),
                         v17,
                         (enum ASSOCIATIONTYPE)(v18 == 0),
                         AL_EFFECTIVE,
                         v19);
      PublisherFromCurrentProcess = CurrentDefault;
      if ( CurrentDefault < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          760LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          (const char *)(unsigned int)CurrentDefault);
LABEL_34:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
LABEL_35:
        DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault(v52);
        return (unsigned int)PublisherFromCurrentProcess;
      }
      LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
        (__int64)v42,
        L"SetAppAsDefault-Info: PrevProgId=%ls",
        v51);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpString1);
      v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpString1);
      PublisherFromCurrentProcess = GetPublisherFromCurrentProcess((unsigned __int16 **)v21);
      if ( PublisherFromCurrentProcess < 0 )
      {
LABEL_14:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
        goto LABEL_34;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpString2);
      v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpString2);
      PublisherFromCurrentProcess = GetPublisherFromProgId(v51, (unsigned __int16 **)v22);
      if ( PublisherFromCurrentProcess < 0 )
      {
LABEL_16:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
        goto LABEL_14;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v50);
      v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v50);
      PublisherFromCurrentProcess = GetPublisherFromProgId(v16, (unsigned __int16 **)v23);
      if ( PublisherFromCurrentProcess < 0 )
      {
LABEL_18:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        goto LABEL_16;
      }
      LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(
        (__int64)v42,
        L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
        lpString1,
        lpString2,
        v50);
      if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) != 2
        || CompareStringOrdinal(lpString2, -1, v50, -1, 1) != 2 )
      {
        v46 = (unsigned __int16 *)v50;
        v45 = (unsigned __int16 *)lpString2;
        v43 = lpString1;
        v44.Ptr = (PVOID)v51;
        DefaultAssocTelemetry::SetAppAsDefault::StopWithResult<unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
          (DefaultAssocTelemetry::SetAppAsDefault *)v52,
          v24,
          &v44,
          &v43,
          (unsigned __int16 *)&v45,
          (const unsigned __int16 **)&v46);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
        PublisherFromCurrentProcess = -2147024891;
        goto LABEL_34;
      }
      v48 = 0;
      if ( (int)WldpQueryWindowsLockdownMode((__int64)&v48) < 0 || !v48 || !IsProgIdUWPEdge(v51) )
      {
        v15 = 0;
      }
      v25 = SetDefaultAssociation((char *)v17, v16, v15, 64);
      PublisherFromCurrentProcess = v25;
      if ( v25 < 0 )
      {
        v26 = 798LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          (const char *)(unsigned int)v25);
        goto LABEL_18;
      }
      v25 = ClearPromptCountForApp(v17, v16);
      PublisherFromCurrentProcess = v25;
      if ( v25 < 0 )
      {
        v26 = 800LL;
        goto LABEL_27;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      {
        McTemplateU0z_EtwEventWriteTransfer(v28, &AppDefaults_Info, L"SetAppAsDefault Completed Successfully");
      }
      DefaultAssocTelemetry::SetAppAsDefault::Stop((__int64 *)v52, v27);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
LABEL_67:
      DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault(v52);
      return 0LL;
    }
    if ( _lambda_bdc2522f5deece726e6512899fc60861_::operator()() && IsProgIdWin32Edge(a2) )
    {
      v29 = 1;
      v30 = 2;
    }
    else
    {
      v29 = 0;
      if ( IsBrowserExtension(a3) )
      {
        return 0LL;
      }
      v30 = 2;
      if ( CompareStringOrdinal(a3, -1, L".pdf", -1, 1) == 2 )
      {
        return 0LL;
      }
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v52,
      (__int64)"SetAppAsDefault");
    v52[0] = (volatile signed __int32 *)&DefaultAssocTelemetry::SetAppAsDefault::`vftable';
    DefaultAssocTelemetry::SetAppAsDefault::StartActivity((DefaultAssocTelemetry::SetAppAsDefault *)v52, a2, a3, v29);
    if ( v29 )
    {
      LogAppDefaultMessage<_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_>(
        (__int64)v42,
        L"SetAppAsDefault-Info: Setting default Association=%ls, ProgId=%ls",
        a3,
        a2);
      goto LABEL_59;
    }
    LogAppDefaultMessage<_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_>(
      (__int64)v42,
      L"SetAppAsDefault-Info: Association=%ls, ProgId=%ls",
      a3,
      a2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpString2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpString2);
    v31 = IsFileExtension(a3);
    v33 = CApplicationAssociationRegistration::QueryCurrentDefault(
            (CApplicationAssociationRegistration *)(a1 - 8),
            a3,
            (enum ASSOCIATIONTYPE)(v31 == 0),
            AL_EFFECTIVE,
            v32);
    PublisherFromCurrentProcess = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        845LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v33);
      goto LABEL_70;
    }
    LogAppDefaultMessage<_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_>(
      (__int64)v42,
      L"SetAppAsDefault-Info: PrevProgId=%ls",
      lpString2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpString1);
    v34 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpString1);
    PublisherFromCurrentProcess = GetPublisherFromCurrentProcess((unsigned __int16 **)v34);
    if ( PublisherFromCurrentProcess >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v50);
      v35 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v50);
      PublisherFromCurrentProcess = GetPublisherFromProgId(lpString2, (unsigned __int16 **)v35);
      if ( PublisherFromCurrentProcess >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v51);
        v36 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v51);
        PublisherFromCurrentProcess = GetPublisherFromProgId(a2, (unsigned __int16 **)v36);
        if ( PublisherFromCurrentProcess >= 0 )
        {
          LogAppDefaultMessage<_lambda_1e25fc1ebb5cf12d4879716ee8f900cd_>(
            (__int64)v42,
            L"SetAppAsDefault-Info: CallingAppPublisher=%ls, DefaultAppPublisher=%ls, progIdToSetPublisher=%ls",
            lpString1,
            v50,
            v51);
          if ( CompareStringOrdinal(lpString1, -1, v50, -1, 1) == 2 && CompareStringOrdinal(v50, -1, v51, -1, 1) == 2 )
          {
            v48 = 0;
            if ( (int)WldpQueryWindowsLockdownMode((__int64)&v48) < 0 || !v48 || !IsProgIdUWPEdge(lpString2) )
            {
              v12 = 0;
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
            if ( !v12 )
            {
              v30 = 0;
            }
LABEL_59:
            v38 = SetDefaultAssociation((char *)a3, a2, v30, 64);
            PublisherFromCurrentProcess = v38;
            if ( v38 >= 0 )
            {
              v38 = ClearPromptCountForApp(a3, a2);
              PublisherFromCurrentProcess = v38;
              if ( v38 >= 0 )
              {
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
                {
                  McTemplateU0z_EtwEventWriteTransfer(v41, &AppDefaults_Info, L"SetAppAsDefault Completed Successfully");
                }
                DefaultAssocTelemetry::SetAppAsDefault::Stop((__int64 *)v52, v40);
                goto LABEL_67;
              }
              v39 = 879LL;
            }
            else
            {
              v39 = 877LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v39,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
              (const char *)(unsigned int)v38);
            goto LABEL_35;
          }
          v44.Ptr = (PVOID)v51;
          v43 = v50;
          v46 = (unsigned __int16 *)lpString1;
          v45 = (unsigned __int16 *)lpString2;
          DefaultAssocTelemetry::SetAppAsDefault::StopWithResult<unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
            (DefaultAssocTelemetry::SetAppAsDefault *)v52,
            v37,
            (RTL_SRWLOCK *)&v45,
            (const unsigned __int16 **)&v46,
            (unsigned __int16 *)&v43,
            (const unsigned __int16 **)&v44);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
          PublisherFromCurrentProcess = -2147024891;
LABEL_70:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
          goto LABEL_35;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_70;
  }
  v13 = CApplicationAssociationRegistration::_SetAppAsDefault(v9, a2, a3, a4);
  PublisherFromCurrentProcess = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      739LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)PublisherFromCurrentProcess;
  }
  return 0LL;
}
