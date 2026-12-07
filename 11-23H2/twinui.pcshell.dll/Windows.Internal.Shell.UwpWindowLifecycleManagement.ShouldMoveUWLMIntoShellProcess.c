/*
 * XREFs of ?ShouldMoveUWLMIntoShellProcess@UwpWindowLifecycleManagement@Shell@Internal@Windows@@YA_NXZ
 * Callers:
 *     _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MoveUWLMForDesktop@@@details@wil@@QEAA_NXZ
 *     ?IsViewManagerPhaseoutEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CShellOnWindowManagerIDK@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall Windows::Internal::Shell::UwpWindowLifecycleManagement::ShouldMoveUWLMIntoShellProcess(
        Windows::Internal::Shell::UwpWindowLifecycleManagement *this)
{
  __int64 v1; // r8
  int *v2; // r9
  char v3; // bl
  bool v4; // di
  Windows::Internal::ApplicationModel::WindowManagement *v5; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  Windows::Internal::ApplicationModel::WindowManagement *v10; // rcx
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceFamily = 17;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  v3 = 1;
  v4 = pulDeviceFamily == 3 || pulDeviceFamily == 9;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CShellOnWindowManagerIDK>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CShellOnWindowManagerIDK>::GetImpl'::`2'::impl,
    1u,
    v1,
    v2);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_MoveUWLMForDesktop>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_MoveUWLMForDesktop>::GetImpl'::`2'::impl,
          v7,
          v8,
          v9)
    || !v4
    || !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled(v10)
    || !Windows::Internal::ApplicationModel::WindowManagement::IsViewManagerPhaseoutEnabled(v5) )
  {
    return 0;
  }
  return v3;
}
