/*
 * XREFs of ??0TabletModeController@@QEAA@XZ @ 0x180041AC4
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007030C (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UITabletModeController@@UITabletModeController2@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180041198 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_180041198.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x180041C98 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048618 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180048618.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800998B8 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

TabletModeController *__fastcall TabletModeController::TabletModeController(TabletModeController *this)
{
  int UniqueContext; // eax
  TabletModeController *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>((__int64)this);
  *(_QWORD *)this = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 5) = &TabletModeController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 14) = &TabletModeController::`vftable'{for `ITabletModeController2'};
  *((_QWORD *)this + 15) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &TabletModeController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 17) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 18) = &TabletModeController::`vftable'{for `IImmersiveSessionIdleNotification'};
  *((_QWORD *)this + 19) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 27);
  *((_DWORD *)this + 56) = SHTaskPoolGetUniqueContext();
  UniqueContext = SHTaskPoolGetUniqueContext();
  *((_WORD *)this + 124) = 0;
  *((_DWORD *)this + 57) = UniqueContext;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_BYTE *)this + 250) = 1;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((TabletModeController *)((char *)this + 256));
  *((_QWORD *)this + 32) = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  *((_BYTE *)this + 576) = 0;
  *((_DWORD *)this + 146) = -1;
  *((_DWORD *)this + 145) = -1;
  *((_DWORD *)this + 148) = -1;
  *((_DWORD *)this + 147) = -1;
  *((_DWORD *)this + 149) = -1;
  *((_DWORD *)this + 150) = 1;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 580));
  CGITRegistrationList::CGITRegistrationList((TabletModeController *)((char *)this + 608));
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_BYTE *)this + 688) = 0;
  *((_DWORD *)this + 173) = SHTaskPoolGetUniqueContext();
  CGITRegistrationList::CGITRegistrationList((TabletModeController *)((char *)this + 696));
  *((_DWORD *)this + 186) = -1;
  result = this;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_DWORD *)this + 194) = 5000;
  return result;
}
