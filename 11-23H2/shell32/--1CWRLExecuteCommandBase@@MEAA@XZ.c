/*
 * XREFs of ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x180008460
 * Callers:
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x180007A18 (--1COpenDefaultLocationCommand@@UEAA@XZ.c)
 *     ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x1804F8190 (--_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z.c)
 *     ??_GCWRLExecuteCommandBase@@MEAAPEAXI@Z @ 0x1804F81E0 (--_GCWRLExecuteCommandBase@@MEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804F94C0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCom.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804FA034 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_1804FA034.c)
 *     ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x1804FA080 (--_GCExecuteVerbOnProperty@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommandHandlerCapability@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804FDE98 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommand.c)
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x1804FE998 (--1LaunchSettingsPageHandler@@EEAA@XZ.c)
 *     ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x1805089F8 (--1LaunchSpotlightHotspotHandler@@EEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180508A54 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_180508A54.c)
 * Callees:
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z @ 0x180008540 (--$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z.c)
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x18000B174 (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 */

void __fastcall CWRLExecuteCommandBase::~CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &CWRLExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  Str_SetPtrW((LPWSTR *)this + 11, 0LL);
  Str_SetPtrW((LPWSTR *)this + 12, 0LL);
  SafeRelease<IShellItemArray>((char *)this + 120);
  SafeRelease<IAssociationElement>((char *)this + 104);
  SafeRelease<IQuerySource>((char *)this + 112);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 40);
}
