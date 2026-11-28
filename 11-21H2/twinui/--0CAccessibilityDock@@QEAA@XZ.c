/*
 * XREFs of ??0CAccessibilityDock@@QEAA@XZ @ 0x180040644
 * Callers:
 *     ??$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180097CDC (--$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x18004055C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_18004055C.c)
 */

CAccessibilityDock *__fastcall CAccessibilityDock::CAccessibilityDock(CAccessibilityDock *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>((__int64)this);
  *(_QWORD *)this = &CAccessibilityDock::`vftable';
  *((_QWORD *)this + 3) = &CAccessibilityDock::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CAccessibilityDock::`vftable'{for `IImmersiveLayoutClient'};
  *((_QWORD *)this + 12) = &CAccessibilityDock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>'};
  *((_QWORD *)this + 13) = &CAccessibilityDock::`vftable'{for `IAccessibilityDockingServiceInternal'};
  *((_QWORD *)this + 14) = &CAccessibilityDock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>'};
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  SetRectEmpty((LPRECT)((char *)this + 196));
  return this;
}
