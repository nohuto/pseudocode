/*
 * XREFs of ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1804692AC
 * Callers:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x180468E94 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x180468C34 (-CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
        SyncEngineStatusUtils *this,
        const unsigned __int16 *a2,
        struct ISyncTransferStatus *a3,
        enum SYNC_TRANSFER_STATUS *a4)
{
  const unsigned __int16 *v6; // r11
  struct ISyncTransferStatus **v8; // rdx
  int SyncTransferStatus; // ebx
  const unsigned __int16 *v11; // [rsp+50h] [rbp-58h] BYREF
  int v12; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v15[8]; // [rsp+70h] [rbp-38h] BYREF

  v6 = a2;
  *(_DWORD *)a3 = 0;
  *a4 = STS_NONE;
  v11 = 0LL;
  if ( a2
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11),
        SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus((SyncEngineStatusUtils *)&v11, v8),
        v6 = v11,
        SyncTransferStatus >= 0) )
  {
    SyncTransferStatus = (*(__int64 (__fastcall **)(const unsigned __int16 *, SyncEngineStatusUtils *, int *, _BYTE *, _BYTE *, _BYTE *, enum SYNC_TRANSFER_STATUS *, _QWORD))(*(_QWORD *)v6 + 56LL))(
                           v6,
                           this,
                           &v12,
                           v15,
                           v14,
                           v13,
                           a4,
                           0LL);
    if ( SyncTransferStatus >= 0 )
      *(_DWORD *)a3 = v12;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return (unsigned int)SyncTransferStatus;
}
