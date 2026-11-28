/*
 * XREFs of ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18060ACFC
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180539FD0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021EA78 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180232808 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ @ 0x18060A534 (--1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x18060A7AC (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x18060AAFC (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x18060AE9C (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 *     ?StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18060B078 (-StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall HomeFolderSettings::SetShowRecent(unsigned __int8 a1)
{
  int v1; // ebx
  const unsigned __int16 *v2; // rdx
  int v3; // eax
  int v4[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v1 = a1;
  if ( a1 != HomeFolderSettings::ShouldShowRecent() )
  {
    wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v4,
      (__int64)"SetShowRecent");
    *(_QWORD *)v4 = &FileExplorerTelemetry::SetShowRecent::`vftable';
    FileExplorerTelemetry::SetShowRecent::StartActivity((FileExplorerTelemetry::SetShowRecent *)v4, v1);
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", L"ShowRecent", v1);
    HomeFolderSettings::ClearList(1);
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowRecent");
    v3 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
           (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer",
           v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x87,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
        (const char *)(unsigned int)v3);
    wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v4, 0);
    FileExplorerTelemetry::SetShowRecent::~SetShowRecent((FileExplorerTelemetry::SetShowRecent *)v4);
  }
}
