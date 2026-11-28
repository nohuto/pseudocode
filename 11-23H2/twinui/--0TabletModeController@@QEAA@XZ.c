/*
 * XREFs of ??0TabletModeController@@QEAA@XZ @ 0x180045D6C
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180046D3C (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039EBC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_180039EBC.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x180045F6C (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UITabletModeController@@UITabletModeController2@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180046AAC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_180046AAC.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18005CE10 (-IsPPIEdition@@YA_NXZ.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180089B1C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_AllowTabletMode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803D7CB4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_AllowTabletMode@@@details@wil@@QEAAX_.c)
 */

// Hidden C++ exception states: #wind=8
TabletModeController *__fastcall TabletModeController::TabletModeController(TabletModeController *this)
{
  char v2; // si
  __int64 v3; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>();
  *(_QWORD *)this = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 5) = &TabletModeController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 14) = &TabletModeController::`vftable'{for `ITabletModeController2'};
  *((_QWORD *)this + 15) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &TabletModeController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 17) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 18) = &TabletModeController::`vftable'{for `IImmersiveSessionIdleNotification'};
  *((_QWORD *)this + 19) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 27);
  *((_DWORD *)this + 56) = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 57) = SHTaskPoolGetUniqueContext();
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_WORD *)this + 124) = 0;
  v2 = 1;
  *((_BYTE *)this + 250) = 1;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this + 256,
    (__int64)"TMCSwitchMode");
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
  if ( IsPPIEdition() )
  {
    LOBYTE(v3) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_AllowTabletMode>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_Hub_AllowTabletMode>::GetImpl'::`2'::impl,
      v3);
  }
  else
  {
    v2 = 0;
  }
  *((_BYTE *)this + 688) = v2;
  *((_DWORD *)this + 173) = SHTaskPoolGetUniqueContext();
  CGITRegistrationList::CGITRegistrationList((TabletModeController *)((char *)this + 696));
  *((_DWORD *)this + 186) = -1;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_DWORD *)this + 194) = 5000;
  *((_BYTE *)this + 780) = 0;
  *((_QWORD *)this + 98) = 0LL;
  return this;
}
