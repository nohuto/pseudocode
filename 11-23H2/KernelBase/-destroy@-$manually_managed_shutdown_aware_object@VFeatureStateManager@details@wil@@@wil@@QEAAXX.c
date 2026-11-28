/*
 * XREFs of ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180080CE0
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18003E9C4 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180041BD4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004387C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180068058 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1800738C4 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ??1?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180130B28 (--1-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180130D34 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ @ 0x18013114C (-Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ.c)
 */

void __fastcall wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy(
        wil::details *a1)
{
  wil *v1; // rcx
  HANDLE *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  void *v6; // rdx
  HANDLE ProcessHeap; // rax
  wil::details *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  if ( wil::ProcessShutdownInProgress(a1) )
  {
    v2 = (HANDLE *)xmmword_1803789C8;
    wil::details::g_featureStateManager = 0;
    if ( xmmword_1803789C8 )
    {
      if ( wil::ProcessShutdownInProgress(v1) )
      {
        if ( !--*(_DWORD *)v2 )
          wil::details_abi::FeatureStateData::ProcessShutdown(
            (wil::details_abi::FeatureStateData *)(v2 + 4),
            v3,
            v4,
            v5);
      }
      else
      {
        _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
          v2 + 1,
          &v8,
          v4,
          0xFFFFFFFF);
        if ( !--*(_DWORD *)v2 )
        {
          wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::SemaphoreValue *)(v2 + 2));
          _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
            &v8,
            0LL);
          wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::~ProcessLocalStorageData<wil::details_abi::FeatureStateData>(v2);
          ProcessHeap = GetProcessHeap();
          RtlFreeHeap(ProcessHeap, 0, v2);
        }
        if ( v8 )
          wil::details::ReleaseMutex(v8, v6);
      }
    }
  }
  else
  {
    wil::details::FeatureStateManager::~FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}
