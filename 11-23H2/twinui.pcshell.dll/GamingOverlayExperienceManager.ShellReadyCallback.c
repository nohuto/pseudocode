/*
 * XREFs of ?ShellReadyCallback@GamingOverlayExperienceManager@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_6091c0fdf23ade5747cc93b1c5a66275__void___cdecl(void)_::operator()
 * Callees:
 *     ??$?0VGamingOverlayExperienceManager@@P80@EAAXUIInspectable@Foundation@Windows@winrt@@AEBUUINavigationController@Input@Gaming@34@@Z@?$EventHandler@UUINavigationController@Input@Gaming@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@PEAVGamingOverlayExperienceManager@@P84@EAAXUIInspectable@123@AEBUUINavigationController@Input@Gaming@23@@Z@Z
 *     ??1?$factory_event_revoker@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@$MP8type@?$abi@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ
 *     ??4?$factory_event_revoker@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@$MP8type@?$abi@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RegisterGameBarRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?RegisterGameDvrRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GamingOverlayControllerBarLaunchSignals@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartXusbDeviceMonitoring@GamingOverlayExperienceManager@@AEAAJXZ
 *     ?UINavigationControllerAdded@UINavigationController@Input@Gaming@Windows@winrt@@SA?AU?$factory_event_revoker@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@$MP8type@?$abi@UIUINavigationControllerStatics@Input@Gaming@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@5@Uauto_revoke_t@5@AEBU?$EventHandler@UUINavigationController@Input@Gaming@Windows@winrt@@@Foundation@45@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingOverlayExperienceManager::ShellReadyCallback(wil::details::registry_watcher_state **this)
{
  int started; // eax
  __int64 v3; // r8
  int *v4; // r9
  __int64 v5; // rdx
  __int64 *v6; // rax
  __m128d v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void (__fastcall **v10)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp+10h] BYREF
  __time64_t Time; // [rsp+60h] [rbp+18h] BYREF

  GamingOverlayExperienceManager::RegisterGameBarRegistryChangedEvent(this);
  GamingOverlayExperienceManager::RegisterGameDvrRegistryChangedEvent(this);
  started = GamingOverlayExperienceManager::StartXusbDeviceMonitoring((GamingOverlayExperienceManager *)this);
  if ( started < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4073LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)started);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamingOverlayControllerBarLaunchSignals>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GamingOverlayControllerBarLaunchSignals>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  if ( !this[179] )
  {
    *(_QWORD *)&v7.m128d_f64[0] = GamingOverlayExperienceManager::OnUINavigationControllerAdded;
    LODWORD(v7.m128d_f64[1]) = 0;
    winrt::Windows::Foundation::EventHandler<winrt::Windows::Gaming::Input::UINavigationController>::EventHandler<winrt::Windows::Gaming::Input::UINavigationController>(
      &v10,
      (__int64)this,
      &v7);
    v6 = (__int64 *)winrt::Windows::Gaming::Input::UINavigationController::UINavigationControllerAdded(
                      (winrt::Windows::Foundation::IUnknown *)v8,
                      v5,
                      &v10);
    __4__factory_event_revoker_UIUINavigationControllerStatics_Input_Gaming_Windows_winrt___MP8type___abi_UIUINavigationControllerStatics_Input_Gaming_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (winrt::Windows::Foundation::IUnknown *)(this + 179),
      v6);
    __1__factory_event_revoker_UIUINavigationControllerStatics_Input_Gaming_Windows_winrt___MP8type___abi_UIUINavigationControllerStatics_Input_Gaming_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ((winrt::Windows::Foundation::IUnknown *)v8);
    if ( v10 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
    }
  }
  Time = 0LL;
  _time64(&Time);
  this[178] = (wil::details::registry_watcher_state *)Time;
}
