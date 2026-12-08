/*
 * XREFs of ??$convert@$00U_GUID@@@guid@winrt@@CA?AU01@AEBU_GUID@@@Z
 * Callers:
 *     ?DeactivateDisabledRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 *     ?Execute@SwitchConnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?GetAppWindowRemoteDesktopProperties@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBA?AUAppWindowRemoteDesktopProperties@3456@_K@Z
 *     ?GetForWorkArea@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUSnapLayoutManagerExtension@PlatformExtensions@4567@AEBURect@Foundation@67@@Z
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 *     ?on_result@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::guid::convert<1,_GUID>(__int64 a1, GUID *a2)
{
  __int64 result; // rax
  unsigned __int8 v3; // si
  unsigned __int8 v4; // bp
  unsigned __int8 v5; // r10
  unsigned __int8 v6; // r11
  unsigned __int8 v7; // di
  unsigned __int8 v8; // r14
  unsigned __int8 v9; // r15
  unsigned __int16 Data3; // r9
  unsigned __int16 Data2; // r8
  unsigned int Data1; // ecx

  result = a1;
  v3 = a2->Data4[4];
  v4 = a2->Data4[5];
  v5 = a2->Data4[0];
  v6 = a2->Data4[1];
  v7 = a2->Data4[3];
  v8 = a2->Data4[6];
  v9 = a2->Data4[7];
  Data3 = a2->Data3;
  Data2 = a2->Data2;
  Data1 = a2->Data1;
  *(_BYTE *)(result + 10) = a2->Data4[2];
  *(_BYTE *)(result + 12) = v3;
  *(_BYTE *)(result + 13) = v4;
  *(_DWORD *)result = Data1;
  *(_WORD *)(result + 4) = Data2;
  *(_WORD *)(result + 6) = Data3;
  *(_BYTE *)(result + 8) = v5;
  *(_BYTE *)(result + 9) = v6;
  *(_BYTE *)(result + 11) = v7;
  *(_BYTE *)(result + 14) = v8;
  *(_BYTE *)(result + 15) = v9;
  return result;
}
