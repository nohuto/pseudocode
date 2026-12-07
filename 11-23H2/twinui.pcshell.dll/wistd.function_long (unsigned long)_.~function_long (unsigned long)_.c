/*
 * XREFs of ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ
 * Callers:
 *     ??$?4U?$default_delete@VSmartCookie@@@std@@$0A@@?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$EventRegistration@UIApplicationViewCollection@@UIApplicationViewChangeListener@@@details@AppViewEventHelpers@@UEAA@XZ
 *     ??1?$EventRegistration@UIImmersiveShellHookService@@UIImmersiveShellHookNotification@@@details@AppViewEventHelpers@@UEAA@XZ
 *     ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ
 *     ??1AcrylicPolicyManager@@UEAA@XZ
 *     ??1AppViewListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UEAA@XZ
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??1CApplicationManager@@MEAA@XZ
 *     ??1CApplicationViewManager@@EEAA@XZ
 *     ??1CControlCenterExperienceManager@@UEAA@XZ
 *     ??1CDesktopPositioner@@UEAA@XZ
 *     ??1CShellSnapComponent@@UEAA@XZ
 *     ??1CToastCenterExperienceManager@@UEAA@XZ
 *     ??1CVirtualDesktopSoftLandingHandler@@UEAA@XZ
 *     ??1DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1JointResize@@UEAA@XZ
 *     ??1KioskPositioner@@UEAA@XZ
 *     ??1NPSMDesktopShellComponent@@UEAA@XZ
 *     ??1PeoplePaneViewManager@@UEAA@XZ
 *     ??1ScreenManager@@UEAA@XZ
 *     ??1SmartCookie@@QEAA@XZ
 *     ??1SurfaceHubPositioner@@UEAA@XZ
 *     ??1TabletModePositionerManager@@UEAA@XZ
 *     ??1TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1TouchEdgeGestureManager@@UEAA@XZ
 *     ??1VirtualDesktop@@UEAA@XZ
 *     ??1VirtualDesktopAcessibility@@UEAA@XZ
 *     ??1VirtualDesktopCollection@@UEAA@XZ
 *     ??1VirtualDesktopDataSource@@UEAA@XZ
 *     ??1VirtualDestopSwitcherViewChangeNotificationProxy@@UEAA@XZ
 *     ??1VoiceAssistantPositioner@@UEAA@XZ
 *     ??1WindowArrangementView@@UEAA@XZ
 *     ??1WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ?Register@ApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAJPEAUIApplicationViewCollection@@@Z
 *     ?Register@ShellHookRegistration@details@AppViewEventHelpers@@UEAAJPEAUIImmersiveShellHookService@@@Z
 *     ?Unregister@?$EventRegistration@UIApplicationViewCollection@@UIApplicationViewChangeListener@@@details@AppViewEventHelpers@@QEAAXXZ
 *     ?Unregister@?$EventRegistration@UIImmersiveShellHookService@@UIImmersiveShellHookNotification@@@details@AppViewEventHelpers@@QEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wistd::function<long (unsigned long)>::~function<long (unsigned long)>(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  }
  return result;
}
