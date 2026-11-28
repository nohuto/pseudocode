/*
 * XREFs of ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x1804F6FA4
 * Callers:
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1804F762C (-GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SY.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1804F7CC8 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SyncEngineStatusUtils::CreateSyncTransferStatus(
        SyncEngineStatusUtils *this,
        struct ISyncTransferStatus **a2)
{
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_b52d54bb_4818_4eb9_aa80_f9eacd371df8,
         0LL,
         4u,
         &GUID_993eceb0_6f1b_49fe_8ba2_21b6a5317de1,
         &ppv);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(LPVOID, SyncEngineStatusUtils *))(*(_QWORD *)ppv + 40LL))(ppv, this);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
