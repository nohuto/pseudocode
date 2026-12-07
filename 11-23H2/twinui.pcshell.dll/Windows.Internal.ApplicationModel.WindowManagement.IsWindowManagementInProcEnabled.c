/*
 * XREFs of ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 * Callers:
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?ShouldMoveUWLMIntoShellProcess@UwpWindowLifecycleManagement@Shell@Internal@Windows@@YA_NXZ
 * Callees:
 *     ?IsIDKOnHoloEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsIDKOnXboxEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsMinShellPresent@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementInProc@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled(
        Windows::Internal::ApplicationModel::WindowManagement *this)
{
  Windows::Internal::ApplicationModel::WindowManagement *v1; // rcx
  char IsIDKOnXboxEnabled; // al
  __int64 v3; // r8
  int *v4; // r9
  Windows::Internal::ApplicationModel::WindowManagement *v5; // rcx
  char v6; // di
  char v7; // bl
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceFamily = 17;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  IsIDKOnXboxEnabled = Windows::Internal::ApplicationModel::WindowManagement::IsIDKOnXboxEnabled(v1);
  v5 = (Windows::Internal::ApplicationModel::WindowManagement *)pulDeviceFamily;
  v6 = IsIDKOnXboxEnabled;
  v7 = 1;
  if ( pulDeviceFamily == 16 )
  {
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsMinShellPresent((Windows::Internal::ApplicationModel::WindowManagement *)0x10) )
    {
      goto LABEL_8;
    }
    v5 = (Windows::Internal::ApplicationModel::WindowManagement *)pulDeviceFamily;
  }
  if ( (_DWORD)v5 == 5 && v6 || (_DWORD)v5 == 11 && v6 || (_DWORD)v5 == 12 && v6 )
  {
    goto LABEL_8;
  }
  if ( (_DWORD)v5 == 10 )
  {
    if ( Windows::Internal::ApplicationModel::WindowManagement::IsIDKOnHoloEnabled(v5) )
    {
      goto LABEL_8;
    }
    LODWORD(v5) = pulDeviceFamily;
  }
  if ( (_DWORD)v5 != 3 )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::GetImpl'::`2'::impl,
    1u,
    3u,
    v4);
LABEL_8:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementInProc>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WindowManagementInProc>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  return v7;
}
