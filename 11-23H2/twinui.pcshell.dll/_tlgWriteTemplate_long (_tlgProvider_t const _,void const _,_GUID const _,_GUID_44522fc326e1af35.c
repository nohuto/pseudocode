/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ?AutomaticInvokeSkipped_PrelaunchDisabled@StartWindowTelemetry@@SAXXZ
 *     ?CreateInstance@DashboardActivator@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?EndWindowDrag@WindowDragInputProvider@@QEAAXXZ
 *     ?EnsureLockWidgetCanvasRegistryPath@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?OnFlyoutInstanceShown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@_N@Z
 *     ?OnShellSessionLogonComplete@XamlLauncher@@UEAAJXZ
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ
 *     ?OnViewCreated@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?OnViewDestroyed@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?RegisterForCustomDockTargetMessages@WindowDragInputProvider@@AEAAXXZ
 *     ?RequestSearchAppToHideInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@4V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@wistd@@@Z
 *     ?RunWidgetCanvasDelayedInitializeAsync@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDisabledByUser@DashboardManagerTelemetry@@SAXXZ
 *     ?StartLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UndockedSearchAppExperienceManager_VisibilityRevoked_Handled@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?WidgetDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     ?XamlExplorerHostThreadProc@SnapFlyoutHost@@AEAAKXZ
 *     _lambda_eed24a43ab320b602e73bc35d7541654_::operator()
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 2u, &v4);
}
