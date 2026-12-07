/*
 * XREFs of ?UnRegisterTriggerTask@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callers:
 *     ?UnregisterTrigger@Internal@TargetedContent@Services@Windows@@YAXPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 *     ?UnregisterTriggerInternal@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@AEAAJPEAUITargetedContentTriggerInternal@2345@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@EV?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@8@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetTaskNameForTrigger@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?ResolveCDMTaskName@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W@Z
 *     ?UnregisterTask@CommonHelper@CreativeFramework@@YAXPEAUHSTRING__@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Services::TargetedContent::Internal::UnRegisterTriggerTask(__int64 a1, __int64 a2)
{
  const void **v3; // rdx
  _QWORD *v4; // rbx
  const WCHAR *v5; // rcx
  HSTRING_HEADER *v6; // rax
  std::_Ref_count_base *v7; // rcx
  const WCHAR *v9[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v10; // [rsp+30h] [rbp-29h] BYREF
  const void *v11[4]; // [rsp+40h] [rbp-19h] BYREF
  const void *v12[4]; // [rsp+60h] [rbp+7h] BYREF
  HSTRING_HEADER v13; // [rsp+80h] [rbp+27h] BYREF

  v9[1] = (const WCHAR *)a2;
  Windows::Services::TargetedContent::Internal::GetTaskNameForTrigger((HSTRING)v12, a1);
  v3 = v12;
  if ( v12[3] >= (const void *)8 )
  {
    v3 = (const void **)v12[0];
  }
  Windows::Services::TargetedContent::Internal::ResolveCDMTaskName(v11, (__int64)v3);
  v4 = std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
         &v10,
         (__int64 *)a2);
  v5 = (const WCHAR *)v11;
  if ( v11[3] >= (const void *)8 )
  {
    v5 = (const WCHAR *)v11[0];
  }
  v9[0] = v5;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, v9);
  CreativeFramework::CommonHelper::UnregisterTask((__int64)v6[1].Reserved.Reserved1, (__int64)v4);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  v7 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  return 0LL;
}
