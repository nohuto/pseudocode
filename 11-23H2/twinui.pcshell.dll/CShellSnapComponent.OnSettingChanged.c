/*
 * XREFs of ?OnSettingChanged@CShellSnapComponent@@UEAAJW4SETTING_IDENTIFIER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?InitializeSnapFlyout@CShellSnapComponent@@AEAAJXZ
 *     ?IsDITestEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?IsSnapBarSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?IsSnapFlyoutSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultitaskingSettingsSimplification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDockThreshold@CShellSnapComponent@@AEAAXXZ
 *     ?ShutdownSnapFlyout@CShellSnapComponent@@AEAAJXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CShellSnapComponent::OnSettingChanged(__int64 a1, int a2)
{
  struct IImmersiveSettingsCache *v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  int *v7; // r9
  struct IImmersiveSettingsCache *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  char IsSnapFlyoutSettingEnabled; // al
  SnapLayoutHelpers *v14; // rcx
  struct IImmersiveSettingsCache *v15; // rdx
  char IsSnapBarSettingEnabled; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  bool v20; // zf
  int v21; // ebx
  __int64 v22; // rdx
  int v23; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+38h] [rbp-40h] BYREF
  int *v25; // [rsp+58h] [rbp-20h]
  int v26; // [rsp+60h] [rbp-18h]
  int v27; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v27 = 0;
    v25 = &v23;
    v23 = a2;
    v26 = 4;
    tlgWriteTransfer_EventWriteTransfer((__int64)v5, (unsigned __int8 *)dword_180871CE4, 0LL, 0LL, 3u, &v24);
  }
  if ( a2 == 4 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultitaskingSettingsSimplification>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_MultitaskingSettingsSimplification>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    *(_BYTE *)(a1 + 284) = 1;
    return 0LL;
  }
  if ( a2 == 13 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    *(_BYTE *)(a1 + 996) = SnapLayoutHelpers::IsDITestEnabled(*(SnapLayoutHelpers **)(a1 + 104), v8);
    CShellSnapComponent::SetDockThreshold((CShellSnapComponent *)(a1 - 160), v9, v10, v11);
    return 0LL;
  }
  if ( (unsigned int)(a2 - 11) > 1 )
  {
    return 0LL;
  }
  IsSnapFlyoutSettingEnabled = SnapLayoutHelpers::IsSnapFlyoutSettingEnabled(*(SnapLayoutHelpers **)(a1 + 104), v4);
  v14 = *(SnapLayoutHelpers **)(a1 + 104);
  *(_BYTE *)(a1 + 760) = IsSnapFlyoutSettingEnabled;
  IsSnapBarSettingEnabled = SnapLayoutHelpers::IsSnapBarSettingEnabled(v14, v15);
  v20 = *(_BYTE *)(a1 + 760) == 0;
  *(_BYTE *)(a1 + 761) = IsSnapBarSettingEnabled;
  if ( !v20 || IsSnapBarSettingEnabled )
  {
    if ( *(_QWORD *)(a1 + 752) )
    {
      return 0LL;
    }
    v21 = CShellSnapComponent::InitializeSnapFlyout((CShellSnapComponent *)(a1 - 160), v17, v18, v19);
    if ( v21 >= 0 )
    {
      return 0LL;
    }
    v22 = 1912LL;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 752) )
    {
      return 0LL;
    }
    v21 = CShellSnapComponent::ShutdownSnapFlyout((CShellSnapComponent *)(a1 - 160), v17, v18, v19);
    if ( v21 >= 0 )
    {
      return 0LL;
    }
    v22 = 1917LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v21);
  return (unsigned int)v21;
}
