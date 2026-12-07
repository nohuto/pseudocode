/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableMPR@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ReportLoggedOnCompleted@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  HANDLE ProcessHeap; // rax
  char *v6; // rax
  void (__fastcall *v7)(HANDLE, char *); // rbp
  char *v8; // rdi
  HANDLE v9; // rax
  rsize_t v11; // rbp
  void *v12; // r14
  HANDLE v13; // rax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v14);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v6 = (char *)HeapAlloc(ProcessHeap, 0, v4);
    v7 = (void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation;
    v8 = v6;
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v9 = GetProcessHeap();
      v7(v9, v8);
    }
    if ( !v8 )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
      return 0;
    }
    v11 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v8, v4, *(const void *const *)this, v11);
    v12 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v8;
    if ( v12 )
    {
      v13 = GetProcessHeap();
      HeapFree(v13, 0, v12);
    }
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 1) = &v8[v11];
    *((_QWORD *)this + 2) = &v8[v4];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
  }
  return 1;
}
