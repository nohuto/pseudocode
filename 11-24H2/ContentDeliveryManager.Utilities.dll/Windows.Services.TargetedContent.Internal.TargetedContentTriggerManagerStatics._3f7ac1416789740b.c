/*
 * XREFs of ?RegisterTriggerInternal@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@AEAAJPEAUITargetedContentTriggerInternal@2345@PEAUHSTRING__@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@V?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@9@@Z
 * Callers:
 *     ?RegisterTrigger@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1@Z
 * Callees:
 *     ??0?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??0_lambda_33066bbcaa202ed8496d422e2c9143b2_@@QEAA@AEAVHString@Wrappers@WRL@Microsoft@@AEAPEAUICuratedTileCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@AEA_N@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??1TriggerManagerRegisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAA@XZ
 *     ??R?$_Func_class@JPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@U_Nil@7@U87@U87@U87@U87@@std@@QEBAJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AlreadyRegistered@Internal@TargetedContent@Services@Windows@@YA_NV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEB_W@Z
 *     ?CreateCreativeRule@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VCreativeRule@RuleSetHandlers@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?CreateTriggerKey@Internal@TargetedContent@Services@Windows@@YA?AVHString@Wrappers@WRL@Microsoft@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetTriggerSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?ResolveRegisterTaskHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@W4TriggerRegistrationOption@1234@@Z
 *     ?ResolveTriggerRegistrationOption@Internal@TargetedContent@Services@Windows@@YA?AW4TriggerRegistrationOption@1234@W4TargetedContentKnownTrigger@1234@@Z
 *     ?ResolveTriggerSetupHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@W4TargetedContentKnownTrigger@1234@@Z
 *     ?SetTriggerRegistration@Internal@TargetedContent@Services@Windows@@YAJV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?StartActivity@TriggerManagerRegisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAXPEBD@Z
 *     ?Stop@TriggerManagerRegisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAX_NPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::lambda_call__lambda_5274492350678889976b9fff638926bd___::_lambda_call__lambda_5274492350678889976b9fff638926bd___
 *     wil::scope_exit__lambda_5274492350678889976b9fff638926bd___
 *     Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_25fdd0f24a46fb884595cc4fd71754f0___
 *     Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_5ae508c06f66cfbd3de9e0eff18a9873___
 */

// Hidden C++ exception states: #wind=23 #try_helpers=1
__int64 __fastcall Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::RegisterTriggerInternal(
        __int64 a1,
        __int64 *a2,
        HSTRING a3,
        bool *a4,
        __int64 a5)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64 *, HSTRING *); // rbx
  int v8; // eax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v10; // rax
  int v11; // eax
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v13; // rcx
  int v15; // eax
  int v16; // r12d
  __int64 *v17; // r15
  const WCHAR *v18; // rbx
  _QWORD *v19; // rax
  bool v20; // bl
  std::_Ref_count_base *v21; // rcx
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rcx
  __int128 *v24; // rax
  __int64 (__fastcall *v25)(__int64 *, HSTRING *); // rbx
  int v26; // eax
  __int64 (__fastcall *v27)(__int64 *, HSTRING *); // rbx
  int v28; // eax
  bool v29; // zf
  char v30; // al
  _QWORD *v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  void (__fastcall ***v34)(_QWORD, _QWORD *); // rbx
  void (__fastcall *v35)(_QWORD, _QWORD *); // r15
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  int v38; // eax
  struct CreativeFramework::Triggers::PropertySetHelper *v39; // rbx
  _QWORD *v40; // rax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  std::_Ref_count_base *v44; // rcx
  std::_Ref_count_base *v45; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-298h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-298h]
  __int64 *v48; // [rsp+30h] [rbp-288h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-280h] BYREF
  HSTRING string; // [rsp+40h] [rbp-278h] BYREF
  int v51; // [rsp+48h] [rbp-270h] BYREF
  HSTRING v52; // [rsp+50h] [rbp-268h] BYREF
  HSTRING v53; // [rsp+58h] [rbp-260h] BYREF
  struct WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection **v54; // [rsp+60h] [rbp-258h] BYREF
  std::_Ref_count_base *v55; // [rsp+68h] [rbp-250h]
  bool *v56; // [rsp+70h] [rbp-248h]
  UINT32 v57[4]; // [rsp+80h] [rbp-238h] BYREF
  _QWORD v58[2]; // [rsp+90h] [rbp-228h] BYREF
  HSTRING v59; // [rsp+A0h] [rbp-218h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-210h] BYREF
  std::_Ref_count_base *v61; // [rsp+B0h] [rbp-208h]
  bool *v62; // [rsp+B8h] [rbp-200h]
  __int64 v63; // [rsp+C0h] [rbp-1F8h]
  _BYTE v64[32]; // [rsp+C8h] [rbp-1F0h] BYREF
  _QWORD v65[4]; // [rsp+E8h] [rbp-1D0h] BYREF
  struct WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection *v66[5]; // [rsp+108h] [rbp-1B0h] BYREF
  struct WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection *v67[42]; // [rsp+130h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v48 = a2;
  v59 = a3;
  v62 = a4;
  v63 = a5;
  v6 = *(_QWORD *)a4;
  wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v67,
    (__int64)"TriggerManagerRegisterActivity");
  v67[0] = (struct WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection *)&ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::`vftable';
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::StartActivity(
    (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v67,
    (const wchar_t *)(v6 + 8));
  string = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v48 + 144);
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = v7(v48, &string);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      213LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)v8,
      bIgnoreCase);
  }
  length[0] = 0;
  v57[0] = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, length);
  v10 = WindowsGetStringRawBuffer(v59, v57);
  if ( CompareStringOrdinal(StringRawBuffer, length[0], v10, v57[0], 1) == 2 )
  {
    v51 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v48 + 80))(v48, &v51);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        228LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v15,
        bIgnoreCasea);
    }
    if ( !v51 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        229LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)0x80070057LL,
        bIgnoreCasea);
    }
    v16 = Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v51);
    Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainer(&v60, v48);
    v17 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
            v65,
            &v60);
    *(_QWORD *)v57 = v17;
    Windows::Services::TargetedContent::Internal::CreateTriggerKey((HSTRING *)length, (__int64)v48);
    v18 = WindowsGetStringRawBuffer(*(HSTRING *)length, 0LL);
    v19 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
            &v54,
            v17);
    v20 = Windows::Services::TargetedContent::Internal::AlreadyRegistered(v19, v18);
    WindowsDeleteString(*(HSTRING *)length);
    *(_QWORD *)length = 0LL;
    v21 = (std::_Ref_count_base *)v17[1];
    if ( v21 )
    {
      std::_Ref_count_base::_Decref(v21);
    }
    if ( v20 )
    {
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::Stop(
        (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v67,
        0,
        (const wchar_t *)(*(_QWORD *)a4 + 8LL));
      if ( v61 )
      {
        std::_Ref_count_base::_Decref(v61);
      }
      WindowsDeleteString(string);
      string = 0LL;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v67);
      v22 = (std::_Ref_count_base *)*((_QWORD *)a4 + 1);
      if ( v22 )
      {
        std::_Ref_count_base::_Decref(v22);
      }
      v23 = *(std::_Ref_count_base **)(a5 + 8);
      if ( v23 )
      {
        std::_Ref_count_base::_Decref(v23);
      }
      return 0LL;
    }
    else
    {
      v24 = (__int128 *)_lambda_33066bbcaa202ed8496d422e2c9143b2_::_lambda_33066bbcaa202ed8496d422e2c9143b2_(
                          (_lambda_33066bbcaa202ed8496d422e2c9143b2_ *)&v54,
                          (struct Microsoft::WRL::Wrappers::HString *)&v48,
                          v67,
                          a4);
      wil::scope_exit__lambda_5274492350678889976b9fff638926bd___((__int64)v64, v24);
      v53 = 0LL;
      v25 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v48 + 48);
      WindowsDeleteString(0LL);
      v53 = 0LL;
      v26 = v25(v48, &v53);
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          250LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v26,
          bIgnoreCasea);
      }
      v52 = 0LL;
      v27 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v48 + 224);
      WindowsDeleteString(0LL);
      v52 = 0LL;
      v28 = v27(v48, &v52);
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          252LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v28,
          bIgnoreCasea);
      }
      if ( !WindowsIsStringEmpty(v53) || (v29 = !WindowsIsStringEmpty(v52), v30 = 1, v29) )
      {
        v30 = 0;
      }
      if ( v30 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          253LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)0x80070057LL,
          bIgnoreCasea);
      }
      if ( (v16 & 8) != 0 )
      {
        Windows::Services::TargetedContent::Internal::ResolveRegisterTaskHandler(v65, v16);
        v31 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
                &v54,
                (__int64 *)a4);
        v32 = std::_Func_class<long,Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                (__int64)v65,
                (__int64)v48,
                (__int64)v31);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            258LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
            (const char *)(unsigned int)v32,
            bIgnoreCasea);
        }
        std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
          (__int64)v65,
          v33);
      }
      if ( (v16 & 0x20) != 0 )
      {
        v34 = *(void (__fastcall ****)(_QWORD, _QWORD *))a5;
        v35 = ***(void (__fastcall ****)(_QWORD, _QWORD *))a5;
        v36 = Windows::Services::TargetedContent::Internal::CreateCreativeRule(&v54, (__int64)v48);
        v35(v34, v36);
        if ( v55 )
        {
          std::_Ref_count_base::_Decref(v55);
        }
      }
      Windows::Services::TargetedContent::Internal::ResolveTriggerSetupHandler(v66, v51);
      v37 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
              &v54,
              (__int64 *)a4);
      v38 = std::_Func_class<long,Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
              (__int64)v66,
              (__int64)v48,
              (__int64)v37);
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          267LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v38,
          bIgnoreCasea);
      }
      v39 = (struct CreativeFramework::Triggers::PropertySetHelper *)v48;
      v40 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
              &v54,
              &v60);
      v41 = Windows::Services::TargetedContent::Internal::SetTriggerRegistration(v40, v39);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          269LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v41,
          bIgnoreCasea);
      }
      v58[0] = v67;
      v58[1] = a4;
      v42 = Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_5ae508c06f66cfbd3de9e0eff18a9873___(
              (__int64)v48,
              (__int64)v58);
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          274LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v42,
          bIgnoreCasea);
      }
      v64[24] = 0;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::Stop(
        (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v67,
        1u,
        (const wchar_t *)(*(_QWORD *)a4 + 8LL));
      std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
        (__int64)v66,
        v43);
      WindowsDeleteString(v52);
      v52 = 0LL;
      WindowsDeleteString(v53);
      v53 = 0LL;
      wil::details::lambda_call__lambda_5274492350678889976b9fff638926bd___::_lambda_call__lambda_5274492350678889976b9fff638926bd___((__int64)v64);
      if ( v61 )
      {
        std::_Ref_count_base::_Decref(v61);
      }
      WindowsDeleteString(string);
      string = 0LL;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v67);
      v44 = (std::_Ref_count_base *)*((_QWORD *)a4 + 1);
      if ( v44 )
      {
        std::_Ref_count_base::_Decref(v44);
      }
      v45 = *(std::_Ref_count_base **)(a5 + 8);
      if ( v45 )
      {
        std::_Ref_count_base::_Decref(v45);
      }
      return 0LL;
    }
  }
  else
  {
    v54 = v67;
    v55 = (std::_Ref_count_base *)&v59;
    v56 = a4;
    v11 = Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_25fdd0f24a46fb884595cc4fd71754f0___(
            (__int64)v48,
            (__int64)&v54);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        222LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v11,
        bIgnoreCasea);
    }
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::Stop(
      (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v67,
      0,
      (const wchar_t *)(*(_QWORD *)a4 + 8LL));
    WindowsDeleteString(string);
    string = 0LL;
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v67);
    v12 = (std::_Ref_count_base *)*((_QWORD *)a4 + 1);
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
    v13 = *(std::_Ref_count_base **)(a5 + 8);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    return 2147483658LL;
  }
}
