/*
 * XREFs of ?RegisterWnfTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??R?$_Func_class@XPEAUHSTRING__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEAIU_Nil@std@@U45@U45@U45@@std@@QEBAXPEAUHSTRING__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEAI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetTaskConditionFlagsForTrigger@Internal@TargetedContent@Services@Windows@@YA?AW4TaskConditionFlags@CommonHelper@CreativeFramework@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetTaskNameForTrigger@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetTaskOptionsFlagsForTrigger@Internal@TargetedContent@Services@Windows@@YA?AW4TaskOptionFlags@CommonHelper@CreativeFramework@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetWnfStateForTrigger@Internal@TargetedContent@Services@Windows@@YA?AU_WNF_STATE_NAME@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?RegisterBackgroundTaskWithWnfTrigger@CommonHelper@CreativeFramework@@YAXPEAUHSTRING__@@0U_WNF_STATE_NAME@@PEBEIW4TaskConditionFlags@12@W4TaskOptionFlags@12@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@_N@Z
 *     ?ResolveCDMTaskName@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W@Z
 *     ?ResolvePredicateHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AXPEAUHSTRING__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEAI@Z@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?ResolveTriggerRegistrationOption@Internal@TargetedContent@Services@Windows@@YA?AW4TriggerRegistrationOption@1234@W4TargetedContentKnownTrigger@1234@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Windows::Services::TargetedContent::Internal::RegisterWnfTrigger(
        Windows::Services::TargetedContent::Internal *a1,
        __int64 a2)
{
  struct _WNF_STATE_NAME v4; // rbx
  __int64 (__fastcall *v5)(Windows::Services::TargetedContent::Internal *, HSTRING *); // rdi
  int v6; // eax
  int v7; // eax
  __int16 v8; // di
  __int64 v9; // rdx
  const void **v10; // rdx
  _QWORD *v11; // rsi
  int v12; // r14d
  void *v13; // r15
  PVOID Reserved1; // rdi
  const WCHAR *v15; // rcx
  HSTRING_HEADER *v16; // rax
  const char *v17; // r9
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v20; // rcx
  int v21; // [rsp+20h] [rbp-138h]
  int TaskConditionFlagsForTrigger; // [rsp+50h] [rbp-108h]
  unsigned int v23; // [rsp+50h] [rbp-108h]
  HSTRING string; // [rsp+58h] [rbp-100h] BYREF
  int v25; // [rsp+60h] [rbp-F8h] BYREF
  int v26; // [rsp+64h] [rbp-F4h] BYREF
  int TaskOptionsFlagsForTrigger; // [rsp+68h] [rbp-F0h]
  void *v28; // [rsp+70h] [rbp-E8h] BYREF
  const WCHAR *v29; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-D8h]
  _QWORD v31[4]; // [rsp+88h] [rbp-D0h] BYREF
  const void *v32[4]; // [rsp+A8h] [rbp-B0h] BYREF
  const void *v33[4]; // [rsp+C8h] [rbp-90h] BYREF
  HSTRING_HEADER v34; // [rsp+E8h] [rbp-70h] BYREF
  HSTRING_HEADER v35; // [rsp+108h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  try
  {
    v30 = a2;
    v4.Value = Windows::Services::TargetedContent::Internal::GetWnfStateForTrigger(
                 a1,
                 (struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *)a2).Value;
    v26 = 0;
    v28 = 0LL;
    string = 0LL;
    v5 = *(__int64 (__fastcall **)(Windows::Services::TargetedContent::Internal *, HSTRING *))(*(_QWORD *)a1 + 96LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = v5(a1, &string);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        454LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
        (const char *)(unsigned int)v6,
        v21);
    }
    v25 = 0;
    v7 = (*(__int64 (__fastcall **)(Windows::Services::TargetedContent::Internal *, int *))(*(_QWORD *)a1 + 80LL))(
           a1,
           &v25);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        456LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
        (const char *)(unsigned int)v7,
        v21);
    }
    v8 = Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v25);
    if ( ((v8 & 2) != 0 || !WindowsIsStringEmpty(string)) && (v8 & 0x100) == 0 )
    {
      Windows::Services::TargetedContent::Internal::ResolvePredicateHandler((__int64)v31, (__int64 *)a1);
      std::_Func_class<void,HSTRING__ *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>> &,unsigned int *,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        (__int64)v31,
        (__int64)string,
        (__int64)&v28,
        &v26);
      std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
        (__int64)v31,
        v9);
    }
    TaskOptionsFlagsForTrigger = Windows::Services::TargetedContent::Internal::GetTaskOptionsFlagsForTrigger((__int64 *)a1);
    TaskConditionFlagsForTrigger = Windows::Services::TargetedContent::Internal::GetTaskConditionFlagsForTrigger((__int64 *)a1);
    Windows::Services::TargetedContent::Internal::GetTaskNameForTrigger((HSTRING)v33, (__int64)a1);
    v10 = v33;
    if ( v33[3] >= (const void *)8 )
    {
      v10 = (const void **)v33[0];
    }
    Windows::Services::TargetedContent::Internal::ResolveCDMTaskName(v32, (__int64)v10);
    v11 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
            v31,
            (__int64 *)a2);
    v12 = v26;
    v13 = v28;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)&off_1800D2B20)[1].Reserved.Reserved1;
    v15 = (const WCHAR *)v32;
    if ( v32[3] >= (const void *)8 )
    {
      v15 = (const WCHAR *)v32[0];
    }
    v29 = v15;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, &v29);
    CreativeFramework::CommonHelper::RegisterBackgroundTaskWithWnfTrigger(
      (__int64)v16[1].Reserved.Reserved1,
      (__int64)Reserved1,
      v4.Value,
      v13,
      v12,
      TaskConditionFlagsForTrigger,
      TaskOptionsFlagsForTrigger,
      v11);
    std::wstring::_Tidy(v32, 1, 0LL);
    std::wstring::_Tidy(v33, 1, 0LL);
    WindowsDeleteString(string);
    string = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v28);
  }
  catch ( ... )
  {
    v23 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1D8,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
            v17);
    v20 = *(std::_Ref_count_base **)(v30 + 8);
    if ( v20 )
    {
      std::_Ref_count_base::_Decref(v20);
    }
    return v23;
  }
  v18 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v18 )
  {
    std::_Ref_count_base::_Decref(v18);
  }
  return 0LL;
}
