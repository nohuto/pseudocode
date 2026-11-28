/*
 * XREFs of ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180065FF8
 * Callers:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180064DFC (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180065EF0 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x1800AFF40 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QEAA_N_N@Z @ 0x1800B0DC0 (-EnsureAllocated@ThreadLocalData@details_abi@wil@@QEAA_N_N@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800B12E4 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 *     ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x1800E0A84 (-subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWi.c)
 *     ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E0B90 (-get_or_create_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_dat.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180100F4C (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PVOID __fastcall wil::details::ProcessHeapAlloc(ULONG Flags, SIZE_T Size)
{
  PVOID ProcessHeap; // rdi
  PVOID Heap; // rbx
  FARPROC RtlDisownModuleHeapAllocation; // rax
  HMODULE ModuleHandleW; // rax

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = RtlAllocateHeap(ProcessHeap, Flags, Size);
  RtlDisownModuleHeapAllocation = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation;
  if ( `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation
    || !`wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation
    && ((ModuleHandleW = GetModuleHandleW(L"ntdll.dll")) == 0LL
      ? (RtlDisownModuleHeapAllocation = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation)
      : (FARPROC)(RtlDisownModuleHeapAllocation = GetProcAddress(ModuleHandleW, "RtlDisownModuleHeapAllocation"),
                  `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation = (__int64)RtlDisownModuleHeapAllocation),
        `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation = 1,
        RtlDisownModuleHeapAllocation) )
  {
    ((void (__fastcall *)(PVOID, PVOID))RtlDisownModuleHeapAllocation)(ProcessHeap, Heap);
  }
  return Heap;
}
