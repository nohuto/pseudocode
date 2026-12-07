/*
 * XREFs of ?IsBamoEnabled@@YA_NXZ
 * Callers:
 *     ??0UwpWindowWrapper@@QEAA@PEAUIUwpWindowEventDispatcherInternal@@PEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUHSTRING__@@W4AppModelKind@WindowManagement@ApplicationModel@56@UUwpWindowContextId@3456@PEAUIWindow@9ApplicationModel@56@UWindowId@9ApplicationModel@56@PEBGW4WindowCreatedType@@_K@Z
 *     ?ApplyPresenter@UwpWindowWrapperBase@@UEAAJW4ApplicationWindowPresenterKindInternal@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Z
 *     ?OnUwpWindowEnumerationCompleted@UwpWindowManagerBridge@@AEAAJPEAUIUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnWindowEnumerationCompleted@UwpWindowManagerBridge@@AEAAJPEAUIWindowWatcher@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?PushWindowVisibility@UwpWindowManagerBridge@@AEAAXPEAUIUwpWindowWrapperInternal@@_N@Z
 *     ?RuntimeClassInitialize@UwpWindowEventDispatcher@@QEAAJXZ
 *     ?RuntimeClassInitialize@UwpWindowManagerBridge@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@@Z
 *     ?StartWindowWatcher@UwpWindowManagerBridge@@UEAAJXZ
 *     ?TryPushWindowResizingState@UwpWindowWrapperBase@@AEAAXXZ
 *     ?Uninitialize@UwpWindowManagerBridge@@UEAAXXZ
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BamoWMOnDesktop@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ParentBamoMoveUwlm@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ParentBamoMoveUwlm@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall IsBamoEnabled(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  char IsEnabled; // al
  char v5; // bl
  __int64 v6; // r8
  int *v7; // r9
  Windows::Internal::ApplicationModel::WindowManagement *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v5 = 1;
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::GetImpl'::`2'::impl,
    IsEnabled != 0,
    v6,
    v7);
  if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled(v8)
    || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BamoWMOnDesktop>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_BamoWMOnDesktop>::GetImpl'::`2'::impl,
          v9,
          v10,
          v11) )
  {
    return 0;
  }
  return v5;
}
