/*
 * XREFs of _lambda_0f325790d88d3e0e1d8faff7704602cc_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_0f325790d88d3e0e1d8faff7704602cc__Windows::Internal::CMarshaledInterfaceResult_Windows::Foundation::Collections::IVectorView_Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal_______::Run
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$CreateExternalObjectVector@VTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$AgileVector@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@2785@$0A@@2Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@2785@$0A@@1234@@Z
 *     ??0?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??0StoredCallContextInfo@details@wil@@QEAA@AEBV012@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1TriggerManagerGetTriggeredItemsForStateActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAA@XZ
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?CreateCurrentTriggerState@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 *     ?GetTriggeredRegistration@Internal@TargetedContent@Services@Windows@@YAJV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAPEAU?$IVector@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@4@@Z
 *     ?GetTriggerSettingsContainerFromName@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUHSTRING__@@0@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Stop@TriggerManagerGetTriggeredItemsForStateActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTriggerStateIfNeeded@Internal@TargetedContent@Services@Windows@@YAJPEAUHSTRING__@@AEAVsrwlock@wil@@V?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@W4TargetedContentTriggerState@2345@1@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall lambda_0f325790d88d3e0e1d8faff7704602cc_::operator()(HSTRING *a1, __int64 a2)
{
  __int64 *v4; // rax
  int TriggeredRegistration; // eax
  __int64 v6; // rcx
  int v7; // eax
  __int64 *Reserved1; // rbx
  __int64 *v9; // rbx
  __int64 (__fastcall *v10)(__int64 *, IUnknown **); // rdi
  int v11; // eax
  IUnknown *v12; // r15
  __int64 *v13; // rax
  IAgileReference **v14; // rbx
  HRESULT AgileReference; // edi
  int v16; // eax
  WCHAR *StringRawBuffer; // rbx
  WCHAR *v18; // rax
  std::_Ref_count_base *v19; // r14
  RTL_SRWLOCK *v20; // rax
  HSTRING_HEADER *v21; // rax
  __int64 v22; // rdx
  int updated; // eax
  const char *v24; // r9
  __int64 result; // rax
  unsigned int v26; // [rsp+20h] [rbp-258h] BYREF
  __int64 *v27; // [rsp+28h] [rbp-250h] BYREF
  __int64 *v28; // [rsp+30h] [rbp-248h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-240h] BYREF
  __int64 (__fastcall ***v30)(); // [rsp+40h] [rbp-238h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+48h] [rbp-230h] BYREF
  std::_Ref_count_base *v32; // [rsp+50h] [rbp-228h]
  __int64 (__fastcall ***v33)(); // [rsp+60h] [rbp-218h]
  _OWORD v34[2]; // [rsp+70h] [rbp-208h] BYREF
  __int128 v35; // [rsp+90h] [rbp-1E8h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-1D8h]
  int v37; // [rsp+A8h] [rbp-1D0h]
  __int64 v38; // [rsp+B0h] [rbp-1C8h]
  char v39; // [rsp+B8h] [rbp-1C0h]
  HSTRING_HEADER v40; // [rsp+C0h] [rbp-1B8h] BYREF
  const void *v41[4]; // [rsp+E0h] [rbp-198h] BYREF
  _QWORD v42[34]; // [rsp+100h] [rbp-178h] BYREF
  _DWORD *v43; // [rsp+210h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v42,
    (__int64)(a1 + 6));
  v42[0] = &ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity::`vftable';
  if ( *v43 == 1 )
  {
    wil::details::StoredCallContextInfo::StoredCallContextInfo(
      (wil::details::StoredCallContextInfo *)v34,
      (const struct wil::details::StoredCallContextInfo *)(v43 + 10));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)&v35,
      (struct wil::details::IFailureCallback *)v42,
      (struct wil::CallContextInfo *)v34,
      1);
  }
  else
  {
    memset(v34, 0, sizeof(v34));
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0;
    v38 = 0LL;
    v39 = 0;
  }
  v26 = 0;
  AcquireSRWLockShared(&stru_18017D350);
  v30 = (__int64 (__fastcall ***)())&stru_18017D350;
  v27 = 0LL;
  try
  {
    Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainerFromName((void **)&v31, a1[2], a1[4]);
    if ( v31 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
      v4 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
             &v40,
             (__int64 *)&v31);
      TriggeredRegistration = Windows::Services::TargetedContent::Internal::GetTriggeredRegistration(
                                v4,
                                (__int64 *)&v27);
      if ( TriggeredRegistration < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          393LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)TriggeredRegistration,
          v26);
      }
    }
    else
    {
      v40.Reserved.Reserved1 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
      v7 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal,Windows::Foundation::Collections::Internal::AgileVector<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>,0>>(
             v6,
             (__int64 *)&v40);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          398LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v7,
          v26);
      }
      Reserved1 = (__int64 *)v40.Reserved.Reserved1;
      v40.Reserved.Reserved1 = 0LL;
      if ( Reserved1 )
      {
        (*(void (__fastcall **)(__int64 *))(*Reserved1 + 8))(Reserved1);
      }
      v28 = v27;
      v27 = Reserved1;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
    }
    pUnk = 0LL;
    v9 = v27;
    v10 = *(__int64 (__fastcall **)(__int64 *, IUnknown **))(*v27 + 64);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
    v11 = v10(v9, &pUnk);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        403LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v11,
        v26);
    }
    v12 = pUnk;
    v28 = (__int64 *)(a2 + 16);
    v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v28);
    v14 = (IAgileReference **)v13;
    AgileReference = 0;
    if ( v12 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_8dfdeb21_2650_5acc_bdc8_79f7c2de1b11, v12, v14);
    }
    else
    {
      v40.Reserved.Reserved1 = 0LL;
      v28 = (__int64 *)*v13;
      *v13 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
    }
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        404LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)AgileReference,
        v26);
    }
    v16 = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))pUnk->lpVtbl[2].AddRef)(pUnk, &v26);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        405LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v16,
        v26);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
    if ( v32 )
    {
      std::_Ref_count_base::_Decref(v32);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v30);
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a1[4], 0LL);
    v18 = (WCHAR *)WindowsGetStringRawBuffer(a1[2], 0LL);
    Windows::Services::TargetedContent::Internal::CreateCurrentTriggerState(v41, v18, StringRawBuffer);
    v30 = &v31;
    v19 = (std::_Ref_count_base *)(a1 + 48);
    v31 = off_1800C6C90;
    v32 = v19;
    v33 = &v31;
    v20 = (RTL_SRWLOCK *)v41;
    if ( v41[3] >= (const void *)8 )
    {
      v20 = (RTL_SRWLOCK *)v41[0];
    }
    v30 = (__int64 (__fastcall ***)())v20;
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (const WCHAR **)&v30);
    updated = Windows::Services::TargetedContent::Internal::UpdateTriggerStateIfNeeded(
                (HSTRING)v21[1].Reserved.Reserved1,
                v22,
                (__int64)&v31);
    if ( updated < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        418LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)updated,
        v26);
    }
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity::Stop(
      (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity *)v42,
      v26,
      (const wchar_t *)(*(_QWORD *)v19 + 8LL));
    std::wstring::_Tidy(v41, 1, 0LL);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v34);
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity::~TriggerManagerGetTriggeredItemsForStateActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity *)v42);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A7,
                           (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
                           v24);
  }
  return result;
}
