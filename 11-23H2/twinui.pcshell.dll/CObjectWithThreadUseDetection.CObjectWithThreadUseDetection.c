/*
 * XREFs of ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z
 * Callers:
 *     ??0?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@QEAA@XZ
 *     ??0?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UIExternalDragHost@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UIXamlSnapAssistViewHostInternal@@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@ABI@@U5@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@V?$CMultitaskingViewHostBase@UIVirtualDesktopSwitcherHost@@@@UIVirtualDesktopSwitcherViewHostInternal@@@WRL@Microsoft@@QEAA@XZ
 *     ??0AppResizeOperation@@QEAA@XZ
 *     ??0AppSwitchOperation@@QEAA@XZ
 *     ??0BackOperation@@QEAA@XZ
 *     ??0CApplicationManager@@QEAA@XZ
 *     ??0CAppTransitionManager@@QEAA@XZ
 *     ??0CClassicWindowManager@@QEAA@XZ
 *     ??0CDesktopPositioner@@QEAA@XZ
 *     ??0CImmersiveMode@@QEAA@XZ
 *     ??0CMultitaskingViewManager@@QEAA@XZ
 *     ??0CMultitaskingViewServiceProvider@@QEAA@XZ
 *     ??0CRealmActivationHistory@@QEAA@PEAUIImmersiveApplicationManagerInternal@@@Z
 *     ??0DesktopOperation@@QEAA@XZ
 *     ??0PPILayoutOperation@@QEAA@XZ
 *     ??0PPIWin32VtcLayoutOperation@@QEAA@XZ
 *     ??0TabletModePositionerOperation@@QEAA@XZ
 *     ??0WindowArrangementOperation@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CObjectWithThreadUseDetection::CObjectWithThreadUseDetection(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 40) = -2;
  *(_DWORD *)(a1 + 44) = a2;
  InitializeCriticalSection((LPCRITICAL_SECTION)a1);
  return a1;
}
