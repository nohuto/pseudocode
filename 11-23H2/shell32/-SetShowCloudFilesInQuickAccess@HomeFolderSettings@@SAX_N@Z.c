/*
 * XREFs of ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z @ 0x1805C689C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?NotifyHomeFolderUpdated@@YAXXZ @ 0x180125BF8 (-NotifyHomeFolderUpdated@@YAXXZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803673F4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180375C24 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??1SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C5C2C (--1SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ForceRefreshGraphItems@@YAJXZ @ 0x1805C6198 (-ForceRefreshGraphItems@@YAJXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x1805C67A4 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?ShouldShowCloudFilesInQuickAccess@HomeFolderSettings@@SA_NXZ @ 0x1805C6C40 (-ShouldShowCloudFilesInQuickAccess@HomeFolderSettings@@SA_NXZ.c)
 *     ?StartActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1805C6EA4 (-StartActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall HomeFolderSettings::SetShowCloudFilesInQuickAccess(unsigned __int8 a1)
{
  int v1; // ebx
  const unsigned __int16 *v2; // rdx
  int v3; // eax
  int v4[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v1 = a1;
  if ( a1 != HomeFolderSettings::ShouldShowCloudFilesInQuickAccess() )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v4,
      (__int64)"SetShowCloudFilesInQuickAccess");
    *(_QWORD *)v4 = &FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::`vftable';
    FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::StartActivity(
      (FileExplorerTelemetry::SetShowCloudFilesInQuickAccess *)v4,
      v1);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"ShowCloudFilesInQuickAccess",
      v1);
    if ( (_BYTE)v1 )
      ForceRefreshGraphItems();
    NotifyHomeFolderUpdated();
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowCloudFilesInQuickAccess");
    v3 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
           (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer",
           v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A1,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
        (const char *)(unsigned int)v3);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v4,
      0);
    FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::~SetShowCloudFilesInQuickAccess((FileExplorerTelemetry::SetShowCloudFilesInQuickAccess *)v4);
  }
}
