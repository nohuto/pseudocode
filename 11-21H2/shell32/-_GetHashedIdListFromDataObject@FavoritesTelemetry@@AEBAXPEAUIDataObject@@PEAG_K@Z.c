/*
 * XREFs of ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z @ 0x18023C044
 * Callers:
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x180231D9C (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x180227054 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall FavoritesTelemetry::_GetHashedIdListFromDataObject(
        FavoritesTelemetry *this,
        struct IDataObject *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, IUnknown **); // rdi
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  int v10; // [rsp+30h] [rbp-10h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v8) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 56LL))(v8, &v10) >= 0
    && v10 )
  {
    punk = 0LL;
    v6 = v8;
    v7 = *(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    if ( v7(v6, 0LL, &punk) >= 0 )
      FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, a3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
}
