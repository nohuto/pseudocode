/*
 * XREFs of ??_G?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z
 * Callers:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ
 * Callees:
 *     ??1?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z
 *     ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

wil *__fastcall wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::`scalar deleting destructor'(
        wil *a1)
{
  char *v1; // rbx
  void *v3; // rdx
  HANDLE ProcessHeap; // rax
  wil::details *v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char *)*((_QWORD *)a1 + 1);
  if ( v1 )
  {
    if ( wil::ProcessShutdownInProgress(a1) )
    {
      if ( !--*(_DWORD *)v1 )
      {
        wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(v1 + 32));
      }
    }
    else
    {
      _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
        (HANDLE *)v1 + 1,
        &v6);
      if ( !--*(_DWORD *)v1 )
      {
        wil::details_abi::SemaphoreValue::Destroy((wil::details **)v1 + 2);
        _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
          &v6,
          0LL);
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::~ProcessLocalStorageData<wil::details_abi::FeatureStateData>((__int64)v1);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v1);
      }
      if ( v6 )
      {
        wil::details::ReleaseMutex(v6, v3);
      }
    }
  }
  return a1;
}
