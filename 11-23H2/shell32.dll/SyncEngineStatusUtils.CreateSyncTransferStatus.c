/*
 * XREFs of ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z
 * Callers:
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, SyncEngineStatusUtils *))(*(_QWORD *)ppv + 40LL))(ppv, this);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
