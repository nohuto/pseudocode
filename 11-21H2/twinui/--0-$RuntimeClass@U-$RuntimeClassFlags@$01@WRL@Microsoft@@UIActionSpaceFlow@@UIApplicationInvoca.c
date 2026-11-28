/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180381198
 * Callers:
 *     ??0CDevicesFlow@@QEAA@XZ @ 0x1803813D0 (--0CDevicesFlow@@QEAA@XZ.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001D108 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     DllAddRef @ 0x18002CED0 (DllAddRef.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)a1);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 8));
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 16));
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 24));
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 32));
  *(_DWORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 32) = &CFlowBase::`vftable';
  *(_DWORD *)(a1 + 48) = -2147467259;
  *(GUID *)(a1 + 56) = GUID_NULL;
  DllAddRef();
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::`vftable';
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::`vftable'{for `IApplicationInvocableFlow'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>'};
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::`vftable'{for `IDevicesFlowProvider'};
  *(_QWORD *)(a1 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  *(_DWORD *)(a1 + 76) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
