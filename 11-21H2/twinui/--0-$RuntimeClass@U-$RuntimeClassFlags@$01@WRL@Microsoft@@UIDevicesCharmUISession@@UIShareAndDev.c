/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180381274
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x180380ADC (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001D108 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051A2C (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>(
        _DWORD *a1)
{
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)a1);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 2));
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 4));
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 6));
  a1[15] = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>::`vftable'{for `IDevicesCharmUISession'};
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>::`vftable'{for `IPopupEventHandler'};
  *((_QWORD *)a1 + 3) = &DevicesCharmUISession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
