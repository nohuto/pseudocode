/*
 * XREFs of ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClaimForeground@XamlLauncherState@@UEAAXXZ
 *     ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?IsFindInStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_35409324@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall XamlLauncherState::DismissStartAndCortana(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  char result; // al
  __int64 v10; // r8
  int *v11; // r9
  __int64 v12; // rcx
  int v13; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 280) = a2;
  if ( XamlLauncherState::IsStartVisible((XamlLauncherState *)a1) )
  {
    v12 = *(_QWORD *)(a1 + 80);
    if ( v12 && ((*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v13) < 0 || v13) )
    {
      return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 144LL))(*(_QWORD *)(a1 + 56));
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_35409324>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_35409324>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    if ( a2 == 9 )
    {
      XamlLauncherState::ClaimForeground((XamlLauncherState *)a1);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), 3LL);
    return XamlLauncherState::HideStartAndCortana(a1, a2, v10, v11);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  result = XamlLauncherState::IsFindInStartVisible((XamlLauncherState *)a1, v6, v7, v8);
  if ( result )
  {
    return XamlLauncherState::HideStartAndCortana(a1, a2, v10, v11);
  }
  return result;
}
