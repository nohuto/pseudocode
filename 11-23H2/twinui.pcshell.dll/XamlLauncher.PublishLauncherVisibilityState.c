/*
 * XREFs of ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 * Callers:
 *     ?ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ
 *     ?OnLauncherShow@XamlLauncher@@UEAAXXZ
 *     ?RepairWNFStalenessIfNecessary@XamlLauncher@@AEAAXXZ
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::StartExperienceManager___Windows::Internal::Shell::Experience::IStartExperienceManager____IInspectable___::_)(Windows::Internal::Shell::Experience::IStartExperienceManager___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager___IInspectable_____lambda_1706adbb0a4fde50e42de4cc9cbee443___1_Windows::Internal::Shell::Experience::IStartExperienceManager___IInspectable___::Invoke
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PublishVisibilityToMonitorManager@ImmersiveMonitorHelper@@QEAAX_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TD@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall XamlLauncher::PublishLauncherVisibilityState(ImmersiveMonitorHelper **this, bool a2)
{
  NTSTATUS v3; // eax
  __int64 v4; // r8
  int *v5; // r9
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v7[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-68h] BYREF
  struct DiagnosticsInfo v9; // [rsp+50h] [rbp-58h] BYREF
  const char *v10; // [rsp+58h] [rbp-50h]
  __int64 v11; // [rsp+60h] [rbp-48h]
  __int16 v12; // [rsp+68h] [rbp-40h]
  _BYTE v13[8]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v14; // [rsp+78h] [rbp-30h]
  int v15; // [rsp+84h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  BOOL v17; // [rsp+B0h] [rbp+8h] BYREF
  bool v18; // [rsp+B8h] [rbp+10h] BYREF

  v18 = a2;
  v17 = a2;
  v3 = RtlPublishWnfStateData(WNF_IMSN_LAUNCHERVISIBILITY, 0LL, &v17, 4u, 0LL) | 0x10000000;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1679LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3);
  }
  v7[0] = this;
  v7[1] = &v18;
  v9 = (struct DiagnosticsInfo)retaddr;
  v10 = "pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp";
  v11 = 0LL;
  v12 = 1680;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TD>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TD>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  v8[0] = off_1807CD980;
  v8[1] = v7;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, 28777534, &v9);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v13, v6);
  if ( v14 )
  {
    *(_DWORD *)(v14 + 16) = v15;
  }
  ImmersiveMonitorHelper::PublishVisibilityToMonitorManager(this[27], v18);
}
