/*
 * XREFs of ??0?$Selector@U?$ImplementsHelper@U?$RuntimeClassFlags@$09@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIMultitaskingViewVisibilityNotification@@UIAudioFlyoutController@@@Details@WRL@Microsoft@@U?$ImplementsHelper@U?$RuntimeClassFlags@$09@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIMultitaskingViewVisibilityNotification@@UIAudioFlyoutController@@@234@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800760AC
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$09@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIMultitaskingViewVisibilityNotification@@UIAudioFlyoutController@@@WRL@Microsoft@@QEAA@XZ @ 0x180075FA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$09@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UII.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>>::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>>(
        _QWORD *a1)
{
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)a1);
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 1));
  a1[3] = &VirtualDesktopNotificationBase<IVirtualDesktopNotification>::`vftable';
  return a1;
}
