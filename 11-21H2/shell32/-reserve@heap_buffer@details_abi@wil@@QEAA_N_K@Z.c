/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180082E8C
 * Callers:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180082268 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180082C64 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _invalid_parameter_noinfo @ 0x18010A97A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  SIZE_T v3; // rdi
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  void *v6; // rdx
  void (__fastcall *v7)(HANDLE, char *); // rbp
  char *v8; // rsi
  HANDLE v9; // rax
  __int64 v10; // r14
  size_t v11; // rbp
  DirectUI *v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
    return 1;
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, v3);
  v7 = (void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation;
  v8 = v5;
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v9 = GetProcessHeap();
    v7(v9, v8);
  }
  if ( v8 )
  {
    v10 = *(_QWORD *)this;
    v11 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    if ( v11 )
    {
      if ( !v10 || v3 < v11 )
      {
        memset_0(v8, 0, v3);
        if ( v10 )
        {
          if ( v3 >= v11 )
            goto LABEL_6;
          *(_DWORD *)_o__errno(v14, v6, v15) = 34;
        }
        else
        {
          *(_DWORD *)_o__errno(v14, v6, v15) = 22;
        }
        invalid_parameter_noinfo();
        goto LABEL_6;
      }
      memcpy_0(v8, *(const void **)this, v11);
    }
LABEL_6:
    v12 = (DirectUI *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v8;
    if ( v12 )
      DirectUI::HFree(v12, v6);
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 1) = &v8[v11];
    *((_QWORD *)this + 2) = &v8[v3];
    return 1;
  }
  return 0;
}
