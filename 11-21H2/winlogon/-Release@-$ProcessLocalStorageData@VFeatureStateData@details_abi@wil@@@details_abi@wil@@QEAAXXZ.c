/*
 * XREFs of ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x14003134C
 * Callers:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x140030958 (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x140031A74 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x14003184C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x14003186C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1400318C8 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x140031BC8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140038F10 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x14003A264 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(char *lpMem)
{
  bool v2; // zf
  wil::details *v3; // rdi
  DWORD LastError; // ebx
  void *v5; // rdx
  wil::details *v6; // rdi
  DWORD v7; // ebx
  void *v8; // rdx
  wil::details *v9; // rbx
  DWORD v10; // edi
  void *v11; // rdx
  void *v12; // rbp
  HANDLE ProcessHeap; // rax
  void *v14; // rdx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  wil::details *v18; // rcx
  wil::details *v19; // rcx
  wil::details *v20; // rcx
  HANDLE v21; // rax
  wil::details *v22; // [rsp+58h] [rbp+10h] BYREF

  if ( wil::ProcessShutdownInProgress((wil *)lpMem) )
  {
    v2 = (*(_DWORD *)lpMem)-- == 1;
    if ( v2 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(lpMem + 32));
  }
  else
  {
    _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
      lpMem + 8,
      &v22);
    v2 = (*(_DWORD *)lpMem)-- == 1;
    if ( v2 )
    {
      v3 = (wil::details *)*((_QWORD *)lpMem + 2);
      if ( v3 )
      {
        LastError = GetLastError();
        wil::details::CloseHandle(v3, v5);
        SetLastError(LastError);
      }
      *((_QWORD *)lpMem + 2) = 0LL;
      v6 = (wil::details *)*((_QWORD *)lpMem + 3);
      if ( v6 )
      {
        v7 = GetLastError();
        wil::details::CloseHandle(v6, v8);
        SetLastError(v7);
      }
      *((_QWORD *)lpMem + 3) = 0LL;
      v9 = v22;
      if ( v22 )
      {
        v10 = GetLastError();
        wil::details::ReleaseMutex(v9, v11);
        SetLastError(v10);
      }
      v22 = 0LL;
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(lpMem + 32));
      v12 = (void *)*((_QWORD *)lpMem + 37);
      *((_QWORD *)lpMem + 37) = 0LL;
      if ( v12 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 232));
      v15 = (void *)*((_QWORD *)lpMem + 27);
      *((_QWORD *)lpMem + 27) = 0LL;
      if ( v15 )
        MemoryFree(v15);
      v16 = (void *)*((_QWORD *)lpMem + 19);
      *((_QWORD *)lpMem + 19) = 0LL;
      if ( v16 )
        MemoryFree(v16);
      v17 = (void *)*((_QWORD *)lpMem + 11);
      *((_QWORD *)lpMem + 11) = 0LL;
      if ( v17 )
        MemoryFree(v17);
      v18 = (wil::details *)*((_QWORD *)lpMem + 3);
      if ( v18 )
        wil::details::CloseHandle(v18, v14);
      v19 = (wil::details *)*((_QWORD *)lpMem + 2);
      if ( v19 )
        wil::details::CloseHandle(v19, v14);
      v20 = (wil::details *)*((_QWORD *)lpMem + 1);
      if ( v20 )
        wil::details::CloseHandle(v20, v14);
      v21 = GetProcessHeap();
      HeapFree(v21, 0, lpMem);
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&v22);
  }
}
