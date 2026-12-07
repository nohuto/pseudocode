/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktopSwitchAnimator@@UIVirtualDesktopSwitchAnimator2@@@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??1AltEscHotkeyHandler@@MEAA@XZ
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ
 *     ??1CIconLoaderInternal@@UEAA@XZ
 *     ??1CortanaSharedExperienceManager@@UEAA@XZ
 *     ??1CPeopleBarJumpViewExperienceManager@@UEAA@XZ
 *     ??1CQuickConnectExperienceManager@@UEAA@XZ
 *     ??1CScreenClippingExperienceManager@@EEAA@XZ
 *     ??1CTaskContinuityActivitiesExperienceManager@@UEAA@XZ
 *     ??1SearchAppExperienceManager@@UEAA@XZ
 *     ??1UndockedSearchAppExperienceManager@@UEAA@XZ
 *     ??1VirtualDesktopSwitchAnimator@@UEAA@XZ
 *     ??_ECortanaExperienceManagerNotification@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VICortanaExperienceManagerNotification@Cortana@TwinUI@@UIClosable@Foundation@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GSearchAppExperienceManagerNotification@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IVirtualDesktopSwitchAnimator,IVirtualDesktopSwitchAnimator2>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IVirtualDesktopSwitchAnimator,IVirtualDesktopSwitchAnimator2>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((volatile signed __int32 *)(2 * v1));
  }
  return result;
}
