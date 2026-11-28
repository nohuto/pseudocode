/*
 * XREFs of ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805C662C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010EBC4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?NotifyHomeFolderUpdated@@YAXXZ @ 0x180124758 (-NotifyHomeFolderUpdated@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B2D3E (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C64C4 (--1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x1805C6864 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z.c)
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ @ 0x1805C7710 (-StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 HomeFolderSettings::Clear(void)
{
  LPCWSTR *v0; // rbx
  IID rclsid; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v3; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v5[40]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v6[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v7; // [rsp+1B0h] [rbp+B0h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"ClearQuickAccess");
  v5[0] = (volatile signed __int32 *)&FileExplorerTelemetry::ClearQuickAccess::`vftable';
  FileExplorerTelemetry::ClearQuickAccess::StartActivity((FileExplorerTelemetry::ClearQuickAccess *)v5);
  HomeFolderSettings::ClearList(0LL);
  STORAGE_SHAddToRecentDocs(0LL, 0LL);
  rclsid.Data1 = -1823323739;
  *(_DWORD *)&rclsid.Data2 = 1140241896;
  *(_DWORD *)rclsid.Data4 = 1130467753;
  *(_DWORD *)&rclsid.Data4[4] = -1286317730;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&rclsid, 0LL, 3u, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 72LL))(ppv);
  v3 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  if ( CoCreateInstance(&CLSID_SearchClearMruCommand, 0LL, 3u, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &v3) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 72LL))(v3);
  v6[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\OpenSavePidlMRU";
  v6[1] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRU";
  v6[2] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRULegacy";
  v6[3] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32\\FirstFolder";
  v0 = (LPCWSTR *)v6;
  do
    SHDeleteKeyW(HKEY_CURRENT_USER, *v0++);
  while ( v0 != (LPCWSTR *)&v7 );
  SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32");
  NotifyHomeFolderUpdated();
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v5,
    0);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  FileExplorerTelemetry::ClearQuickAccess::~ClearQuickAccess(v5);
  return 0LL;
}
