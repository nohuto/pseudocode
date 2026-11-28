/*
 * XREFs of ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x1801A052C
 * Callers:
 *     ??_GCLauncherUIMode@@UEAAPEAXI@Z @ 0x1801A1AB0 (--_GCLauncherUIMode@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802727E0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProv.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@UILaunchUIContextProvider@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802983E0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProv.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18035A388 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1806AAA50 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@_ea_1806AAA50.c)
 *     ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x1806AAAA0 (--_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z.c)
 *     ??_ECSourceViewSizePreference@@UEAAPEAXI@Z @ 0x1806AAB00 (--_ECSourceViewSizePreference@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x1801A0874 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

void __fastcall CWRLObjectWithGITSite::~CWRLObjectWithGITSite(CWRLObjectWithGITSite *this)
{
  unsigned int v2; // ecx

  *(_QWORD *)this = &CWRLObjectWithGITSite::`vftable';
  v2 = *((_DWORD *)this + 6);
  if ( v2 )
  {
    GlobalInterfaceTable::Revoke(v2);
    *((_DWORD *)this + 6) = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
}
