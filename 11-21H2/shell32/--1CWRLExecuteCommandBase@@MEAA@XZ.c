/*
 * XREFs of ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18000E454
 * Callers:
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x18000E3BC (--1COpenDefaultLocationCommand@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@WRL@Microsoft@@UEAA@XZ @ 0x18011D6E4 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18011E4E8 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComm.c)
 *     ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x180469DD0 (--_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z.c)
 *     ??_GCWRLExecuteCommandBase@@MEAAPEAXI@Z @ 0x180469E20 (--_GCWRLExecuteCommandBase@@MEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18046B110 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCom.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18046BC5C (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_18046BC5C.c)
 *     ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x18046BCA8 (--_GCExecuteVerbOnProperty@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommandHandlerCapability@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18046F968 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@UIExecuteCommand.c)
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x18046FC80 (--1LaunchSettingsPageHandler@@EEAA@XZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x1800E2F58 (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z @ 0x1800EE0C8 (--$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z.c)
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
