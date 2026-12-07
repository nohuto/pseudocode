/*
 * XREFs of ?GetTriggerSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 * Callers:
 *     ?AllTriggersExecutedForTriggerType@Internal@TargetedContent@Services@Windows@@YA_NPEAUITargetedContentTriggerInternal@1234@_N@Z
 *     ?RegisterTriggerInternal@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@AEAAJPEAUITargetedContentTriggerInternal@2345@PEAUHSTRING__@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@V?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@9@@Z
 *     ?UnregisterTriggerInternal@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@AEAAJPEAUITargetedContentTriggerInternal@2345@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@EV?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@8@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R?$_Func_class@XPEAUHSTRING__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEAIU_Nil@std@@U45@U45@U45@@std@@QEBAXPEAUHSTRING__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEAI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetBase64StringFromBytes@Internal@TargetedContent@Services@Windows@@YA?AVHString@Wrappers@WRL@Microsoft@@IPEBE@Z
 *     ?GetRootRegistrationSettingsForTriggerContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@W4TargetedContentKnownTrigger@1234@@Z
 *     ?NormalizedString@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 *     ?ResolvePredicateHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AXPEAUHSTRING__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEAI@Z@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?ResolveTriggerRegistrationOption@Internal@TargetedContent@Services@Windows@@YA?AW4TriggerRegistrationOption@1234@W4TargetedContentKnownTrigger@1234@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 *__fastcall Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainer(__int64 *a1, __int64 *a2)
{
  int v4; // eax
  __int64 (__fastcall *v5)(__int64 *, HSTRING *); // rbx
  int v6; // eax
  WCHAR *StringRawBuffer; // rax
  void **v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v10)(_QWORD, HSTRING *, PVOID, __int64); // rbx
  const void **v11; // rdx
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r9
  __int64 *v14; // rax
  __int64 (__fastcall *v15)(__int64 *, HSTRING *); // rbx
  int v16; // eax
  __int16 v17; // di
  __int64 (__fastcall *v18)(__int64 *, HSTRING *); // rbx
  int v19; // eax
  __int64 v20; // r9
  __int64 *v21; // rax
  __int64 (__fastcall *v22)(__int64 *, HSTRING *); // rbx
  int v23; // eax
  WCHAR *v24; // rax
  const void **v25; // rax
  __int64 v26; // rdx
  WCHAR *v27; // rax
  void **v28; // rax
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, HSTRING *, PVOID, __int64); // rbx
  const void **v31; // rdx
  HSTRING_HEADER *v32; // rax
  __int64 v33; // r9
  __int64 *v34; // rax
  int v36; // [rsp+20h] [rbp-99h]
  HSTRING v37; // [rsp+30h] [rbp-89h] BYREF
  int v38; // [rsp+38h] [rbp-81h] BYREF
  HSTRING v39; // [rsp+40h] [rbp-79h] BYREF
  HSTRING string; // [rsp+48h] [rbp-71h] BYREF
  __int64 v41; // [rsp+50h] [rbp-69h] BYREF
  std::_Ref_count_base *v42; // [rsp+58h] [rbp-61h]
  int v43; // [rsp+60h] [rbp-59h]
  HSTRING v44; // [rsp+68h] [rbp-51h] BYREF
  std::_Ref_count_base *v45; // [rsp+70h] [rbp-49h]
  __int64 *v46; // [rsp+78h] [rbp-41h]
  const void *v47[3]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v48; // [rsp+98h] [rbp-21h]
  HSTRING_HEADER v49; // [rsp+A0h] [rbp-19h] BYREF
  void *v50[4]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v46 = a1;
  v43 = 0;
  v38 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 80))(a2, &v38);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      213LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
      (const char *)(unsigned int)v4,
      v36);
  }
  Windows::Services::TargetedContent::Internal::GetRootRegistrationSettingsForTriggerContainer((__int64)a1, v38);
  v43 = 1;
  string = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 64);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = v5(a2, &string);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      217LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
      (const char *)(unsigned int)v6,
      v36);
  }
  v48 = 7LL;
  v47[2] = 0LL;
  LOWORD(v47[0]) = 0;
  if ( !WindowsIsStringEmpty(string) )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v8 = Windows::Services::TargetedContent::Internal::NormalizedString(v50, StringRawBuffer);
    std::wstring::operator=(v47, (const void **)v8);
    std::wstring::_Tidy((const void **)v50, 1, 0LL);
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD))*a1;
    v10 = **(__int64 (__fastcall ***)(_QWORD, HSTRING *, PVOID, __int64))*a1;
    v11 = v47;
    if ( v48 >= 8 )
    {
      v11 = (const void **)v47[0];
    }
    v41 = (__int64)v11;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v49, (const WCHAR **)&v41);
    LOBYTE(v13) = 1;
    v14 = (__int64 *)v10(v9, &v44, v12[1].Reserved.Reserved1, v13);
    std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::operator=(a1, v14);
    if ( v45 )
    {
      std::_Ref_count_base::_Decref(v45);
    }
  }
  v37 = 0LL;
  v15 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 96);
  WindowsDeleteString(0LL);
  v37 = 0LL;
  v16 = v15(a2, &v37);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      226LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
      (const char *)(unsigned int)v16,
      v36);
  }
  v17 = Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v38);
  if ( (v17 & 0x10) != 0 )
  {
    v39 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 176);
    WindowsDeleteString(0LL);
    v39 = 0LL;
    v19 = v18(a2, &v39);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        231LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v19,
        v36);
    }
    LOBYTE(v20) = 1;
    v21 = (__int64 *)(**(__int64 (__fastcall ***)(__int64, __int64 *, HSTRING, __int64))*a1)(*a1, &v41, v39, v20);
    std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::operator=(a1, v21);
    if ( v42 )
    {
      std::_Ref_count_base::_Decref(v42);
    }
    if ( WindowsIsStringEmpty(v37) )
    {
      v22 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 128);
      WindowsDeleteString(v37);
      v37 = 0LL;
      v23 = v22(a2, &v37);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          238LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
          (const char *)(unsigned int)v23,
          v36);
      }
    }
    WindowsDeleteString(v39);
  }
  if ( !WindowsIsStringEmpty(v37) )
  {
    if ( (v17 & 1) == 0 || (v17 & 0x100) != 0 )
    {
      v27 = (WCHAR *)WindowsGetStringRawBuffer(v37, 0LL);
      v28 = Windows::Services::TargetedContent::Internal::NormalizedString(&v49.Reserved.Reserved1, v27);
      std::wstring::operator=(v47, (const void **)v28);
      std::wstring::_Tidy((const void **)&v49.Reserved.Reserved1, 1, 0LL);
    }
    else
    {
      LODWORD(v39) = 0;
      v41 = 0LL;
      Windows::Services::TargetedContent::Internal::ResolvePredicateHandler((__int64)v50, a2);
      std::_Func_class<void,HSTRING__ *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>> &,unsigned int *,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        (__int64)v50,
        (__int64)v37,
        (__int64)&v41,
        &v39);
      Windows::Services::TargetedContent::Internal::GetBase64StringFromBytes(&v44, (unsigned int)v39, v41);
      v24 = (WCHAR *)WindowsGetStringRawBuffer(v44, 0LL);
      v25 = (const void **)std::wstring::wstring((__int64)&v49, v24);
      std::wstring::operator=(v47, v25);
      std::wstring::_Tidy((const void **)&v49.Reserved.Reserved1, 1, 0LL);
      WindowsDeleteString(v44);
      v44 = 0LL;
      std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
        (__int64)v50,
        v26);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v41);
    }
    v29 = *a1;
    v30 = **(__int64 (__fastcall ***)(__int64, HSTRING *, PVOID, __int64))*a1;
    v31 = v47;
    if ( v48 >= 8 )
    {
      v31 = (const void **)v47[0];
    }
    v41 = (__int64)v31;
    v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v49, (const WCHAR **)&v41);
    LOBYTE(v33) = 1;
    v34 = (__int64 *)v30(v29, &v44, v32[1].Reserved.Reserved1, v33);
    std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::operator=(a1, v34);
    if ( v45 )
    {
      std::_Ref_count_base::_Decref(v45);
    }
  }
  WindowsDeleteString(v37);
  v37 = 0LL;
  std::wstring::_Tidy(v47, 1, 0LL);
  WindowsDeleteString(string);
  return a1;
}
