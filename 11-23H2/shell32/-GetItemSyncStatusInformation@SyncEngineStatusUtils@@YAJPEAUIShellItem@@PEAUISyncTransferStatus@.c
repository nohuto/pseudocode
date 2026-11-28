/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1804F7204
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18000ADF4 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1804F7CC8 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1802BCCEC (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x1804F705C (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1804F762C (-GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SY.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SyncEngineStatusUtils::GetItemSyncStatusInformation(
        struct IShellItem *a1,
        unsigned __int16 *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  unsigned int v8; // esi
  int SyncTransferStatusFromIndexer; // ebx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, SyncEngineStatusUtils *, __int64 *, __int64 *); // rdi
  __int64 v13; // r13
  int v14; // r14d
  _QWORD *v15; // r15
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, GUID *, SYNC_TRANSFER_STATUS *); // rdi
  int *ppv; // [rsp+20h] [rbp-71h]
  int v20; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-59h]
  _QWORD *v22; // [rsp+40h] [rbp-51h]
  struct IShellItem *v23; // [rsp+48h] [rbp-49h]
  SYNC_TRANSFER_STATUS v24[2]; // [rsp+50h] [rbp-41h] BYREF
  enum SYNC_TRANSFER_STATUS v25; // [rsp+58h] [rbp-39h] BYREF
  __int64 v26; // [rsp+60h] [rbp-31h] BYREF
  LPVOID v27; // [rsp+68h] [rbp-29h] BYREF
  char v28[4]; // [rsp+70h] [rbp-21h] BYREF
  int v29; // [rsp+74h] [rbp-1Dh] BYREF
  SyncEngineStatusUtils *v30; // [rsp+78h] [rbp-19h] BYREF
  __int64 v31; // [rsp+80h] [rbp-11h]
  __int64 v32; // [rsp+88h] [rbp-9h]
  __int64 v33; // [rsp+90h] [rbp-1h] BYREF
  __int64 v34; // [rsp+98h] [rbp+7h]
  __int64 v35; // [rsp+A0h] [rbp+Fh]

  v21 = a2;
  v23 = a1;
  v22 = a5;
  v8 = 0;
  *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  SyncTransferStatusFromIndexer = CoCreateInstance(
                                    &CLSID_SyncRootManager,
                                    0LL,
                                    1u,
                                    &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
                                    &v27);
  if ( SyncTransferStatusFromIndexer >= 0 )
  {
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    GetDisplayName = a1->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, SyncEngineStatusUtils **))GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      &v30);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      goto LABEL_39;
    }
    v26 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v11 = v27;
    v12 = *(__int64 (__fastcall **)(LPVOID, SyncEngineStatusUtils *, __int64 *, __int64 *))(*(_QWORD *)v27 + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    ppv = &v29;
    SyncTransferStatusFromIndexer = v12(v11, v30, &v26, &v33);
    if ( SyncTransferStatusFromIndexer >= 0 )
    {
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 168LL))(v26, v28);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( (v28[0] & 4) != 0 )
        {
          v13 = 0LL;
          *(_QWORD *)v24 = 0LL;
          v25 = STS_NONE;
          if ( (v29 & 2) != 0 )
          {
            if ( ((a3 & 0xFFFFFFFA) == 0 && a3 != 1 || a3 == 6)
              && (SyncTransferStatusFromIndexer = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    a1,
                                                    a3,
                                                    a4,
                                                    v24,
                                                    (int *)&v25),
                  v13 = *(_QWORD *)v24,
                  !a3)
              || a3 == 2
              || (v14 = 1, a3 == 3) )
            {
              v14 = 1;
              if ( !*a4 )
              {
                SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                  v30,
                                                  v21,
                                                  (struct ISyncTransferStatus *)&v20,
                                                  v24,
                                                  ppv);
                if ( SyncTransferStatusFromIndexer < 0 )
                  goto LABEL_37;
                if ( (v20 & 0x20) != 0 )
                {
                  *a4 = 2;
                }
                else if ( (v20 & 0x40) != 0 )
                {
                  *a4 = 3;
                }
              }
            }
            if ( SyncTransferStatusFromIndexer < 0 )
              goto LABEL_37;
          }
          else
          {
            v14 = 0;
            SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                              v30,
                                              v21,
                                              (struct ISyncTransferStatus *)&v20,
                                              &v25,
                                              &v29);
            if ( SyncTransferStatusFromIndexer < 0 )
              goto LABEL_37;
            v13 = v20;
            if ( (v20 & 0x10) != 0 )
            {
              *a4 = 5;
            }
            else if ( (v20 & 0xF) != 0 )
            {
              *a4 = 2;
            }
            else
            {
              *a4 = 1;
            }
          }
          if ( (unsigned int)(*a4 - 4) <= 2 )
          {
            v15 = v22;
            if ( v22 )
            {
              *(_QWORD *)v24 = 0LL;
              v16 = v26;
              v17 = *(__int64 (__fastcall **)(__int64, GUID *, SYNC_TRANSFER_STATUS *))(*(_QWORD *)v26 + 112LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
              SyncTransferStatusFromIndexer = v17(v16, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v24);
              if ( SyncTransferStatusFromIndexer >= 0 )
              {
                if ( !v14 )
                  v8 = (IsFolderNotStreamItem(v23) != 0) + 1;
                SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *))(**(_QWORD **)v24 + 64LL))(
                                                  *(_QWORD *)v24,
                                                  v8,
                                                  (unsigned int)v25,
                                                  v13,
                                                  v15);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
            }
          }
          goto LABEL_37;
        }
        SyncTransferStatusFromIndexer = -2147024846;
      }
    }
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    goto LABEL_38;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  return (unsigned int)SyncTransferStatusFromIndexer;
}
