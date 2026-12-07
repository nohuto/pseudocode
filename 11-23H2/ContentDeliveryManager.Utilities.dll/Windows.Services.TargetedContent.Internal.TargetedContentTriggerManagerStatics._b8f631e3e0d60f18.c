/*
 * XREFs of ?UnregisterTriggerInternal@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@AEAAJPEAUITargetedContentTriggerInternal@2345@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@EV?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@8@@Z
 * Callers:
 *     ?UnregisterTrigger@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@E@Z
 * Callees:
 *     ??0?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??1TriggerManagerUnregisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAA@XZ
 *     ??R?$_Func_class@JPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@U_Nil@7@U87@U87@U87@U87@@std@@QEBAJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AllTriggersExecutedForTriggerType@Internal@TargetedContent@Services@Windows@@YA_NPEAUITargetedContentTriggerInternal@1234@_N@Z
 *     ?CreateCreativeRule@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VCreativeRule@RuleSetHandlers@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetTriggerSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?RemoveRegisteredTrigger@Internal@TargetedContent@Services@Windows@@YAXV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?ResolveTriggerCleanupHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@W4TargetedContentKnownTrigger@1234@@Z
 *     ?ResolveTriggerRegistrationOption@Internal@TargetedContent@Services@Windows@@YA?AW4TriggerRegistrationOption@1234@W4TargetedContentKnownTrigger@1234@@Z
 *     ?SetTriggerState@Internal@TargetedContent@Services@Windows@@YAXV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@W4TargetedContentTriggerState@1234@@Z
 *     ?StartActivity@TriggerManagerUnregisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAXPEBD@Z
 *     ?Stop@TriggerManagerUnregisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAXPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnRegisterTriggerTask@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_fc3a11eeb0da6e3c467e92bcd23893db___
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::UnregisterTriggerInternal(
        __int64 a1,
        Windows::Services::TargetedContent::Internal *a2,
        __int64 *a3,
        char a4,
        _QWORD *a5)
{
  _QWORD *v7; // r14
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rax
  _QWORD *v13; // rax
  int v14; // eax
  struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *v15; // rdx
  _QWORD *v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  void (__fastcall *v19)(__int64, _QWORD *); // r15
  _QWORD *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  const char *v23; // r9
  std::_Ref_count_base *v24; // rcx
  std::_Ref_count_base *v25; // rcx
  std::_Ref_count_base *v27; // rcx
  std::_Ref_count_base *v28; // rcx
  unsigned int v29[4]; // [rsp+20h] [rbp-1F8h] BYREF
  _QWORD *v30; // [rsp+30h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v31; // [rsp+38h] [rbp-1E0h]
  __int64 *v32; // [rsp+40h] [rbp-1D8h]
  __int64 v33; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 *v34; // [rsp+60h] [rbp-1B8h]
  _QWORD *v35; // [rsp+68h] [rbp-1B0h]
  __int64 v36; // [rsp+70h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v37; // [rsp+78h] [rbp-1A0h]
  _QWORD v38[4]; // [rsp+80h] [rbp-198h] BYREF
  _QWORD v39[40]; // [rsp+A0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]
  char v41; // [rsp+238h] [rbp+20h] BYREF

  v41 = a4;
  v34 = a3;
  v7 = a5;
  v35 = a5;
  v8 = *a3;
  wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v39,
    (__int64)"TriggerManagerUnregisterActivity");
  try
  {
    v39[0] = &ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerUnregisterActivity::`vftable';
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerUnregisterActivity::StartActivity(
      (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerUnregisterActivity *)v39,
      (const char *)(v8 + 8));
    v9 = (*(__int64 (__fastcall **)(Windows::Services::TargetedContent::Internal *, unsigned int *))(*(_QWORD *)a2 + 80LL))(
           a2,
           v29);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        313LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v9,
        v29[0]);
    }
    if ( !v29[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        314LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)0x80070057LL,
        0);
    }
    v10 = Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v29[0]);
    Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainer(&v36, (__int64)a2);
    if ( v41 )
    {
      v11 = std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>(
              &v33,
              &v36);
      Windows::Services::TargetedContent::Internal::RemoveRegisteredTrigger(v11, (__int64)a2);
    }
    else
    {
      v12 = std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>(
              &v30,
              &v36);
      Windows::Services::TargetedContent::Internal::SetTriggerState(v12, (__int64)a2, 3);
    }
    Windows::Services::TargetedContent::Internal::ResolveTriggerCleanupHandler(v38, v29[0]);
    v13 = std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
            &v30,
            a3);
    v14 = std::_Func_class<long,Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
            (__int64)v38,
            (__int64)a2,
            (__int64)v13);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        323LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v14,
        v29[0]);
    }
    v15 = (struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *)(v10 >> 8);
    LOBYTE(v15) = BYTE1(v10) & 1;
    if ( Windows::Services::TargetedContent::Internal::AllTriggersExecutedForTriggerType(a2, v15) )
    {
      if ( (v10 & 1) != 0 && (v10 & 4) == 0 )
      {
        v16 = std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
                &v30,
                a3);
        v17 = Windows::Services::TargetedContent::Internal::UnRegisterTriggerTask((__int64)a2, (__int64)v16);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            330LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
            (const char *)(unsigned int)v17,
            v29[0]);
        }
      }
      if ( (v10 & 0x20) != 0 )
      {
        v18 = *v7;
        v19 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)*v7 + 8LL);
        v20 = Windows::Services::TargetedContent::Internal::CreateCreativeRule(&v30, (__int64)a2);
        v19(v18, v20);
        if ( v31 )
        {
          std::_Ref_count_base::_Decref(v31);
        }
      }
    }
    v30 = v39;
    v31 = (std::_Ref_count_base *)&v41;
    v32 = a3;
    v21 = Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_fc3a11eeb0da6e3c467e92bcd23893db___(
            (__int64)a2,
            (__int64)&v30);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        343LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v21,
        v29[0]);
    }
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerUnregisterActivity::Stop(
      (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerUnregisterActivity *)v39,
      (const char *)(*a3 + 8));
    std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
      (__int64)v38,
      v22);
    if ( v37 )
    {
      std::_Ref_count_base::_Decref(v37);
    }
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerUnregisterActivity::~TriggerManagerUnregisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerUnregisterActivity *)v39);
  }
  catch ( ... )
  {
    v29[0] = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x15B,
               (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
               v23);
    v27 = (std::_Ref_count_base *)v34[1];
    if ( v27 )
    {
      std::_Ref_count_base::_Decref(v27);
    }
    v28 = (std::_Ref_count_base *)v35[1];
    if ( v28 )
    {
      std::_Ref_count_base::_Decref(v28);
    }
    return v29[0];
  }
  v24 = (std::_Ref_count_base *)a3[1];
  if ( v24 )
  {
    std::_Ref_count_base::_Decref(v24);
  }
  v25 = (std::_Ref_count_base *)v7[1];
  if ( v25 )
  {
    std::_Ref_count_base::_Decref(v25);
  }
  return 0LL;
}
