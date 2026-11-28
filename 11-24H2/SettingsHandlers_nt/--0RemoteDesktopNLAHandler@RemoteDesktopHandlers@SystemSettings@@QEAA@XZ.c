/*
 * XREFs of ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18025830C
 * Callers:
 *     ??$Make@VRemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@@12@XZ @ 0x1802572AC (--$Make@VRemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?LockExclusive@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043B94 (-LockExclusive@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18005C284 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180093E2C (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x18019BCDC (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 *     ??$Start@$$V@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SA?AV0123@XZ @ 0x180257E94 (--$Start@$$V@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ??1RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x1802588AC (--1RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@.c)
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180258DEC (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18025B580 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=5
RTL_SRWLOCK *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::RemoteDesktopNLAHandler(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rbx
  int v3; // eax
  RTL_SRWLOCK *v5[2]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v6[272]; // [rsp+30h] [rbp-168h] BYREF
  __int64 v7; // [rsp+140h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v5[1] = this;
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  this->Ptr = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = 0LL;
  this[27].Ptr = 0LL;
  *(_OWORD *)&this[28].Ptr = 0LL;
  this[30].Ptr = 0LL;
  this[31].Ptr = (PVOID)7;
  LOWORD(this[28].Ptr) = 0;
  LOBYTE(this[32].Ptr) = 0;
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::Start<>((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity *)v6);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)v6,
    v5);
  v2 = v7;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v7 + 40));
  wil::details::StoredCallContextInfo::AssignMessage(
    (wil::details::StoredCallContextInfo *)(v2 + 40),
    L"Adding listeners for NLA");
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v5);
  v3 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher((SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *)this);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      322LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v3);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::~RegisterWatcherActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity *)v6);
  return this;
}
