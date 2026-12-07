/*
 * XREFs of _lambda_4f27881777b3828299edd9a0e9cb6746_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_4f27881777b3828299edd9a0e9cb6746__Windows::Internal::CMarshaledInterfaceResult_Windows::Foundation::Collections::IVectorView_Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal_______::Run
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??0?$Vector@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@2785@U?$VectorOptions@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@$0A@$00$0A@@2785@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@1234@Upermission@01234@@Z
 *     ??0StoredCallContextInfo@details@wil@@QEAA@AEBV012@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1TriggerManagerGetTriggeredItemsForStateActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?CreateCurrentTriggerState@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 *     ?GetTriggeredRegistration@Internal@TargetedContent@Services@Windows@@YAJV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAPEAU?$IVector@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@4@@Z
 *     ?GetTriggerSettingsContainerFromName@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUHSTRING__@@0@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Stop@TriggerManagerGetTriggeredItemsForStateActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTriggerStateIfNeeded@Internal@TargetedContent@Services@Windows@@YAJPEAUHSTRING__@@AEAVsrwlock@wil@@V?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@W4TargetedContentTriggerState@2345@1@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall lambda_4f27881777b3828299edd9a0e9cb6746_::operator()(HSTRING *a1, __int64 a2)
{
  __int64 *v4; // rax
  int TriggeredRegistration; // eax
  void *v6; // rax
  void *Reserved1; // rbx
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, IUnknown **); // rdi
  int v11; // eax
  IUnknown *v12; // r14
  __int64 *v13; // rax
  IAgileReference **v14; // rbx
  HRESULT AgileReference; // edi
  int v16; // eax
  WCHAR *StringRawBuffer; // rbx
  WCHAR *v18; // rax
  std::_Ref_count_base *v19; // r15
  RTL_SRWLOCK *v20; // rax
  HSTRING_HEADER *v21; // rax
  __int64 v22; // rdx
  int updated; // eax
  int v25[2]; // [rsp+20h] [rbp-248h] BYREF
  unsigned int v26; // [rsp+28h] [rbp-240h] BYREF
  int v27[2]; // [rsp+30h] [rbp-238h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-230h] BYREF
  __int64 (__fastcall ***v29)(); // [rsp+40h] [rbp-228h] BYREF
  __int64 (__fastcall **v30)(); // [rsp+48h] [rbp-220h] BYREF
  std::_Ref_count_base *v31; // [rsp+50h] [rbp-218h]
  __int64 (__fastcall ***v32)(); // [rsp+60h] [rbp-208h]
  _OWORD v33[2]; // [rsp+70h] [rbp-1F8h] BYREF
  __int128 v34; // [rsp+90h] [rbp-1D8h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-1C8h]
  int v36; // [rsp+A8h] [rbp-1C0h]
  __int64 v37; // [rsp+B0h] [rbp-1B8h]
  HSTRING_HEADER v38; // [rsp+C0h] [rbp-1A8h] BYREF
  const void *v39[4]; // [rsp+E0h] [rbp-188h] BYREF
  _QWORD v40[6]; // [rsp+100h] [rbp-168h] BYREF
  _DWORD *v41; // [rsp+130h] [rbp-138h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v40,
    (__int64)(a1 + 6));
  v40[0] = &ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity::`vftable';
  if ( *v41 == 1 )
  {
    wil::details::StoredCallContextInfo::StoredCallContextInfo(
      (wil::details::StoredCallContextInfo *)v33,
      (const struct wil::details::StoredCallContextInfo *)(v41 + 10));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)&v34,
      (struct wil::details::IFailureCallback *)v40,
      (struct wil::CallContextInfo *)v33,
      1);
  }
  else
  {
    memset(v33, 0, sizeof(v33));
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0;
    v37 = 0LL;
  }
  AcquireSRWLockShared(&stru_1801963C0);
  v29 = (__int64 (__fastcall ***)())&stru_1801963C0;
  *(_QWORD *)v27 = 0LL;
  Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainerFromName((void **)&v30, a1[2], a1[4]);
  if ( v30 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v27);
    v4 = std::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>::shared_ptr<CreativeFramework::CommonHelper::ISettingsContainer>(
           &v38,
           (__int64 *)&v30);
    TriggeredRegistration = Windows::Services::TargetedContent::Internal::GetTriggeredRegistration(v4, (__int64 *)v27);
    if ( TriggeredRegistration < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        393LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)TriggeredRegistration,
        v25[0]);
    }
  }
  else
  {
    v38.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *>,0>>::InternalRelease((__int64 *)&v38);
    v38.Reserved.Reserved1 = 0LL;
    v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v25 = v6;
    Reserved1 = 0LL;
    if ( v6 )
    {
      Reserved1 = (void *)Windows::Foundation::Collections::Internal::Vector<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *,0,1,0>>::Vector<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *,0,1,0>>((__int64)v6);
      *(_QWORD *)v25 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)v25);
    if ( Reserved1 )
    {
      v38.Reserved.Reserved1 = Reserved1;
      v8 = 0LL;
    }
    else
    {
      v8 = 2147942414LL;
      Reserved1 = v38.Reserved.Reserved1;
    }
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        398LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)v8,
        v25[0]);
    }
    v38.Reserved.Reserved1 = 0LL;
    if ( Reserved1 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)Reserved1 + 8LL))(Reserved1);
    }
    *(_QWORD *)v25 = *(_QWORD *)v27;
    *(_QWORD *)v27 = Reserved1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransition *>,0>>::InternalRelease((__int64 *)&v38);
  }
  pUnk = 0LL;
  v9 = *(_QWORD *)v27;
  v10 = *(__int64 (__fastcall **)(__int64, IUnknown **))(**(_QWORD **)v27 + 64LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
  v11 = v10(v9, &pUnk);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      403LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)v11,
      v25[0]);
  }
  v12 = pUnk;
  *(_QWORD *)v25 = a2 + 16;
  v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((__int64 **)v25);
  v14 = (IAgileReference **)v13;
  AgileReference = 0;
  if ( v12 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_8dfdeb21_2650_5acc_bdc8_79f7c2de1b11, v12, v14);
  }
  else
  {
    v38.Reserved.Reserved1 = 0LL;
    *(_QWORD *)v25 = *v13;
    *v13 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v25);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      404LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)AgileReference,
      v25[0]);
  }
  v16 = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))pUnk->lpVtbl[2].AddRef)(pUnk, &v26);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      405LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)v16,
      v25[0]);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
  if ( v31 )
  {
    std::_Ref_count_base::_Decref(v31);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v27);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v29);
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a1[4], 0LL);
  v18 = (WCHAR *)WindowsGetStringRawBuffer(a1[2], 0LL);
  Windows::Services::TargetedContent::Internal::CreateCurrentTriggerState(v39, v18, StringRawBuffer);
  v29 = &v30;
  v19 = (std::_Ref_count_base *)(a1 + 46);
  v30 = off_1800E8FF8;
  v31 = v19;
  v32 = &v30;
  v20 = (RTL_SRWLOCK *)v39;
  if ( v39[3] >= (const void *)8 )
  {
    v20 = (RTL_SRWLOCK *)v39[0];
  }
  v29 = (__int64 (__fastcall ***)())v20;
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)&v29);
  updated = Windows::Services::TargetedContent::Internal::UpdateTriggerStateIfNeeded(
              (HSTRING)v21[1].Reserved.Reserved1,
              v22,
              (__int64)&v30);
  if ( updated < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      418LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)updated,
      v25[0]);
  }
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity::Stop(
    (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity *)v40,
    v26,
    (const char *)(*(_QWORD *)v19 + 8LL));
  std::wstring::_Tidy(v39, 1, 0LL);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v33);
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity::~TriggerManagerGetTriggeredItemsForStateActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerGetTriggeredItemsForStateActivity *)v40);
  return 0LL;
}
