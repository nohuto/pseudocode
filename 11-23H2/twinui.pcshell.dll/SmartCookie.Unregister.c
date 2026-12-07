/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ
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
 *     ?BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z
 *     ?Close@CActionCenterExperienceManager@@UEAAJXZ
 *     ?Close@CControlCenterExperienceManager@@UEAAJXZ
 *     ?Close@CToastCenterExperienceManager@@UEAAJXZ
 *     ?Destroy@ScreenManager@@UEAAJXZ
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?Register@ApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAJPEAUIApplicationViewCollection@@@Z
 *     ?Register@ShellHookRegistration@details@AppViewEventHelpers@@UEAAJPEAUIImmersiveShellHookService@@@Z
 *     ?SetSite@WindowArrangementView@@UEAAJPEAUIUnknown@@@Z
 *     ?Shutdown@CVirtualDesktopSoftLandingHandler@@UEAAJXZ
 *     ?Shutdown@VirtualDesktopAcessibility@@UEAAXXZ
 *     ?Stop@AppViewListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UEAAJXZ
 *     ?UninitializeInternal@VirtualDesktopCollection@@AEAAXAEAVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 *     ?UninitializeInternal@VirtualDesktopDataSource@@AEAAXXZ
 *     ?Unregister@?$EventRegistration@UIApplicationViewCollection@@UIApplicationViewChangeListener@@@details@AppViewEventHelpers@@QEAAXXZ
 *     ?Unregister@?$EventRegistration@UIImmersiveShellHookService@@UIImmersiveShellHookNotification@@@details@AppViewEventHelpers@@QEAAXXZ
 *     ?UnregisterRawInput@CShellSnapComponent@@AEAAXXZ
 *     ?unsubscribe_from_services@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@NPSMDesktopShellComponent@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@KioskPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@PeoplePaneViewManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@SurfaceHubPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@VoiceAssistantPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 30) )
  {
    return 2147947423LL;
  }
  v8 = *((_DWORD *)this + 30);
  v2 = *((_QWORD *)this + 14);
  if ( !v2 )
  {
    __fastfail(7u);
  }
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 32LL))(v2, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\SmartCookie.h",
      (const char *)(unsigned int)v3);
  }
  *((_DWORD *)this + 30) = 0;
  v5 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  }
  return v4;
}
