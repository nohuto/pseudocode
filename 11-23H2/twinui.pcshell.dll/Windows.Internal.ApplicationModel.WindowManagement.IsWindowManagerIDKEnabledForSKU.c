/*
 * XREFs of ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 * Callers:
 *     ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 *     ?GetWindow@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAUIGameBarWindowControl@GamingOverlay@Internal@Windows@@@Z
 *     ?IsUwpWindowEventDispatcherDisabled@@YA_NXZ
 *     ?IsUwpWindowEventDispatcherEnabled@@YA_NXZ
 *     _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()
 * Callees:
 *     ?IsIDKOnHoloEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsIDKOnXboxEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsMinShellPresent@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationActivationWatcher@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RequestFromAppModelWatcher@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(
        Windows::Internal::ApplicationModel::WindowManagement *this)
{
  Windows::Internal::ApplicationModel::WindowManagement *v1; // rcx
  char IsIDKOnXboxEnabled; // al
  __int64 v3; // r8
  int *v4; // r9
  Windows::Internal::ApplicationModel::WindowManagement *v5; // rcx
  char v6; // bl
  char v7; // di
  __int64 v8; // r8
  int *v9; // r9
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceFamily = 17;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  IsIDKOnXboxEnabled = Windows::Internal::ApplicationModel::WindowManagement::IsIDKOnXboxEnabled(v1);
  v5 = (Windows::Internal::ApplicationModel::WindowManagement *)pulDeviceFamily;
  v6 = 0;
  v7 = IsIDKOnXboxEnabled;
  if ( pulDeviceFamily == 16 )
  {
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsMinShellPresent((Windows::Internal::ApplicationModel::WindowManagement *)0x10) )
    {
      goto LABEL_8;
    }
    v5 = (Windows::Internal::ApplicationModel::WindowManagement *)pulDeviceFamily;
  }
  if ( (_DWORD)v5 == 5 && v7 || (_DWORD)v5 == 11 && v7 || (_DWORD)v5 == 12 && v7 )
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
  if ( (_DWORD)v5 == 3 || (_DWORD)v5 == 9 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::GetImpl'::`2'::impl,
      1u,
      3u,
      v4);
LABEL_8:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ApplicationActivationWatcher>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ApplicationActivationWatcher>::GetImpl'::`2'::impl,
      1u,
      v3,
      v4);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RequestFromAppModelWatcher>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RequestFromAppModelWatcher>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
    return 1;
  }
  return v6;
}
