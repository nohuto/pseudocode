/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIWakeUpOnTaskCompletion@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180390BC4
 * Callers:
 *     ??$MakeAndInitialize@VCShareFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180390998 (--$MakeAndInitialize@VCShareFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016C08 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     DllAddRef @ 0x180073B5C (DllAddRef.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)a1);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(a1 + 8));
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(a1 + 16));
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(a1 + 24));
  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 24) = &CFlowBase::`vftable';
  *(_DWORD *)(a1 + 40) = -2147467259;
  *(GUID *)(a1 + 48) = GUID_NULL;
  DllAddRef();
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::`vftable'{for `IActionSpaceFlow'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::`vftable'{for `IWakeUpOnTaskCompletion'};
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  *(_DWORD *)(a1 + 68) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
