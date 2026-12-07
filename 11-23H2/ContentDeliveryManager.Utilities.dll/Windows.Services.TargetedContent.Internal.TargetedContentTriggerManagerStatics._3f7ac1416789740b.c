/*
 * XREFs of ?RegisterTriggerInternal@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@AEAAJPEAUITargetedContentTriggerInternal@2345@PEAUHSTRING__@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@V?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@9@@Z
 * Callers:
 *     ?RegisterTrigger@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1@Z
 * Callees:
 *     ??0?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@QEAA@AEBV01@@Z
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
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_25fdd0f24a46fb884595cc4fd71754f0___
 *     Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_5ae508c06f66cfbd3de9e0eff18a9873___
 */

// Hidden C++ exception states: #wind=23 #try_helpers=1
__int64 __fastcall Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::RegisterTriggerInternal(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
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
  __int64 (__fastcall *v24)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v25; // eax
  __int64 (__fastcall *v26)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v27; // eax
  _QWORD *v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  void (__fastcall ***v32)(_QWORD, _QWORD *); // rbx
  void (__fastcall *v33)(_QWORD, _QWORD *); // r15
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  int v36; // eax
  struct CreativeFramework::Triggers::PropertySetHelper *v37; // rbx
  _QWORD *v38; // rax
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  std::_Ref_count_base *v42; // rcx
  std::_Ref_count_base *v43; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-278h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-278h]
  struct CreativeFramework::Triggers::PropertySetHelper *v46; // [rsp+30h] [rbp-268h] BYREF
  HSTRING string; // [rsp+38h] [rbp-260h] BYREF
  UINT32 length[2]; // [rsp+40h] [rbp-258h] BYREF
  int v49; // [rsp+48h] [rbp-250h] BYREF
  HSTRING v50; // [rsp+50h] [rbp-248h] BYREF
  HSTRING v51; // [rsp+58h] [rbp-240h] BYREF
  _QWORD *v52; // [rsp+60h] [rbp-238h] BYREF
  std::_Ref_count_base *v53; // [rsp+68h] [rbp-230h]
  __int64 *v54; // [rsp+70h] [rbp-228h]
  _QWORD v55[2]; // [rsp+80h] [rbp-218h] BYREF
  UINT32 v56[2]; // [rsp+90h] [rbp-208h] BYREF
  HSTRING v57; // [rsp+98h] [rbp-200h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-1F8h] BYREF
  std::_Ref_count_base *v59; // [rsp+A8h] [rbp-1F0h]
  __int64 *v60; // [rsp+B0h] [rbp-1E8h]
  __int64 v61; // [rsp+B8h] [rbp-1E0h]
  _QWORD v62[3]; // [rsp+C0h] [rbp-1D8h] BYREF
  char v63; // [rsp+D8h] [rbp-1C0h]
  _QWORD v64[4]; // [rsp+E0h] [rbp-1B8h] BYREF
  _QWORD v65[4]; // [rsp+100h] [rbp-198h] BYREF
  _QWORD v66[40]; // [rsp+120h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v46 = (struct CreativeFramework::Triggers::PropertySetHelper *)a2;
  v57 = a3;
  v60 = a4;
  v61 = a5;
  v6 = *a4;
  wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v66,
    (__int64)"TriggerManagerRegisterActivity");
  v66[0] = &ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::`vftable';
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::StartActivity(
    (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v66,
    (const char *)(v6 + 8));
  string = 0LL;
  v7 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)v46 + 144LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = v7(v46, &string);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      213LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)v8,
      bIgnoreCase);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, length);
  v10 = WindowsGetStringRawBuffer(v57, v56);
  if ( CompareStringOrdinal(StringRawBuffer, length[0], v10, v56[0], 1) == 2 )
  {
    v15 = (*(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, int *))(*(_QWORD *)v46 + 80LL))(
            v46,
            &v49);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        228LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v15,
        bIgnoreCasea);
    }
    if ( !v49 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        229LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)0x80070057LL,
        bIgnoreCasea);
    }
    v16 = Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v49);
    Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainer(&v58, (__int64)v46);
    v17 = std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>(
            v62,
            &v58);
    *(_QWORD *)v56 = v17;
    Windows::Services::TargetedContent::Internal::CreateTriggerKey((HSTRING *)length, (__int64)v46);
    v18 = WindowsGetStringRawBuffer(*(HSTRING *)length, 0LL);
    v19 = std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>(
            &v52,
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
        (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v66,
        0,
        (const char *)(*a4 + 8));
      if ( v59 )
      {
        std::_Ref_count_base::_Decref(v59);
      }
      WindowsDeleteString(string);
      string = 0LL;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v66);
      v22 = (std::_Ref_count_base *)a4[1];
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
      v62[0] = &v46;
      v62[1] = v66;
      v62[2] = a4;
      v63 = 1;
      v51 = 0LL;
      v24 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)v46 + 48LL);
      WindowsDeleteString(0LL);
      v51 = 0LL;
      v25 = v24(v46, &v51);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          250LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v25,
          bIgnoreCasea);
      }
      v50 = 0LL;
      v26 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)v46 + 224LL);
      WindowsDeleteString(0LL);
      v50 = 0LL;
      v27 = v26(v46, &v50);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          252LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v27,
          bIgnoreCasea);
      }
      if ( WindowsIsStringEmpty(v51) && WindowsIsStringEmpty(v50) )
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
        Windows::Services::TargetedContent::Internal::ResolveRegisterTaskHandler(v64, v16);
        v29 = std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
                &v52,
                a4);
        v30 = std::_Func_class<long,Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                (__int64)v64,
                (__int64)v46,
                (__int64)v29);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            258LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
            (const char *)(unsigned int)v30,
            bIgnoreCasea);
        }
        std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
          (__int64)v64,
          v31);
      }
      if ( (v16 & 0x20) != 0 )
      {
        v32 = *(void (__fastcall ****)(_QWORD, _QWORD *))a5;
        v33 = ***(void (__fastcall ****)(_QWORD, _QWORD *))a5;
        v34 = Windows::Services::TargetedContent::Internal::CreateCreativeRule(&v52, (__int64)v46);
        v33(v32, v34);
        if ( v53 )
        {
          std::_Ref_count_base::_Decref(v53);
        }
      }
      Windows::Services::TargetedContent::Internal::ResolveTriggerSetupHandler(v65, v49);
      v35 = std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
              &v52,
              a4);
      v36 = std::_Func_class<long,Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
              (__int64)v65,
              (__int64)v46,
              (__int64)v35);
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          267LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v36,
          bIgnoreCasea);
      }
      v37 = v46;
      v38 = std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>(
              &v52,
              &v58);
      v39 = Windows::Services::TargetedContent::Internal::SetTriggerRegistration(v38, v37);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          269LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v39,
          bIgnoreCasea);
      }
      v55[0] = v66;
      v55[1] = a4;
      v40 = Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_5ae508c06f66cfbd3de9e0eff18a9873___(
              (__int64)v46,
              (__int64)v55);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          274LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v40,
          bIgnoreCasea);
      }
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::Stop(
        (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v66,
        1u,
        (const char *)(*a4 + 8));
      std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
        (__int64)v65,
        v41);
      WindowsDeleteString(v50);
      v50 = 0LL;
      WindowsDeleteString(v51);
      v51 = 0LL;
      if ( v59 )
      {
        std::_Ref_count_base::_Decref(v59);
      }
      WindowsDeleteString(string);
      string = 0LL;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v66);
      v42 = (std::_Ref_count_base *)a4[1];
      if ( v42 )
      {
        std::_Ref_count_base::_Decref(v42);
      }
      v43 = *(std::_Ref_count_base **)(a5 + 8);
      if ( v43 )
      {
        std::_Ref_count_base::_Decref(v43);
      }
      return 0LL;
    }
  }
  else
  {
    v52 = v66;
    v53 = (std::_Ref_count_base *)&v57;
    v54 = a4;
    v11 = Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_25fdd0f24a46fb884595cc4fd71754f0___(
            (__int64)v46,
            (__int64)&v52);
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
      (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v66,
      0,
      (const char *)(*a4 + 8));
    WindowsDeleteString(string);
    string = 0LL;
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v66);
    v12 = (std::_Ref_count_base *)a4[1];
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
