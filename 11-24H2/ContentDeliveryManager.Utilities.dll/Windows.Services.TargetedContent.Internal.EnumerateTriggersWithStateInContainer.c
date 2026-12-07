/*
 * XREFs of ?EnumerateTriggersWithStateInContainer@Internal@TargetedContent@Services@Windows@@YAXV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@W4TargetedContentTriggerState@1234@V?$function@$$A6A_NAEAVPropertySetHelper@Triggers@CreativeFramework@@@Z@6@@Z
 * Callers:
 *     ?AllTriggersExecutedForTriggerType@Internal@TargetedContent@Services@Windows@@YA_NPEAUITargetedContentTriggerInternal@1234@_N@Z
 *     ?GetTriggeredRegistration@Internal@TargetedContent@Services@Windows@@YAJV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAPEAU?$IVector@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@4@@Z
 * Callees:
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?EnumerateAllTriggersInContainer@Internal@TargetedContent@Services@Windows@@YA_NV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@V?$function@$$A6A_NV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@AEAVPropertySetHelper@Triggers@CreativeFramework@@@Z@6@@Z
 *     ?ResolveNameFromTriggerState@Internal@TargetedContent@Services@Windows@@YAPEB_WW4TargetedContentTriggerState@1234@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Services::TargetedContent::Internal::EnumerateTriggersWithStateInContainer(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  char *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-19h] BYREF
  __int128 v11; // [rsp+30h] [rbp-9h]
  __int64 *v12; // [rsp+40h] [rbp+7h]
  __int64 v13; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp+1Fh] BYREF
  char *v15; // [rsp+70h] [rbp+37h]
  __int64 v16; // [rsp+78h] [rbp+3Fh]

  v12 = a1;
  v16 = a3;
  v10[0] = Windows::Services::TargetedContent::Internal::ResolveNameFromTriggerState(2);
  v10[1] = v14;
  *(_QWORD *)&v11 = v10;
  *((_QWORD *)&v11 + 1) = a3;
  v15 = 0LL;
  v5 = (char *)operator new(0x20uLL);
  if ( !v5 )
  {
    std::_Xbad_alloc();
  }
  *(_QWORD *)v5 = off_1800C6FE8;
  *(_OWORD *)(v5 + 8) = v11;
  v15 = v5;
  v6 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
         &v13,
         a1);
  Windows::Services::TargetedContent::Internal::EnumerateAllTriggersInContainer(v6, (__int64)v14);
  v8 = (std::_Ref_count_base *)a1[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
           a3,
           v7);
}
