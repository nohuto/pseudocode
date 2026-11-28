/*
 * XREFs of ??0CApplicationPreLaunchNotifications@@QEAA@XZ @ 0x180091748
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009169C (--$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1800917C0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800917C0.c)
 */

CApplicationPreLaunchNotifications *__fastcall CApplicationPreLaunchNotifications::CApplicationPreLaunchNotifications(
        CApplicationPreLaunchNotifications *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification>();
  *((_DWORD *)this + 38) = 0;
  *(_QWORD *)this = &CApplicationPreLaunchNotifications::`vftable';
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 5) = &CApplicationPreLaunchNotifications::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CApplicationPreLaunchNotifications::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationNotification>>'};
  *((_QWORD *)this + 17) = &CApplicationPreLaunchNotifications::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationNotification>>'};
  *((_DWORD *)this + 42) = SHTaskPoolGetUniqueContext();
  return this;
}
