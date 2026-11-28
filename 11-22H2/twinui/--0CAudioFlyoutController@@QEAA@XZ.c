/*
 * XREFs of ??0CAudioFlyoutController@@QEAA@XZ @ 0x180075FBC
 * Callers:
 *     ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180075F00 (--$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$09@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIMultitaskingViewVisibilityNotification@@UIAudioFlyoutController@@@WRL@Microsoft@@QEAA@XZ @ 0x1800760B8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$09@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UII.c)
 */

CAudioFlyoutController *__fastcall CAudioFlyoutController::CAudioFlyoutController(CAudioFlyoutController *this)
{
  CAudioFlyoutController *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>();
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>::`vftable';
  *((_QWORD *)this + 3) = &CAudioFlyoutController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CAudioFlyoutController::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 12) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>'};
  *((_QWORD *)this + 13) = &CAudioFlyoutController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 14) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>'};
  *((_QWORD *)this + 15) = &CAudioFlyoutController::`vftable'{for `IMultitaskingViewVisibilityNotification'};
  *((_QWORD *)this + 16) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IAudioFlyoutController>'};
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_WORD *)this + 80) = 256;
  *(_QWORD *)((char *)this + 164) = 0LL;
  *(_QWORD *)((char *)this + 172) = 0LL;
  *(_QWORD *)((char *)this + 180) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  result = this;
  *((_QWORD *)this + 33) = 0LL;
  return result;
}
