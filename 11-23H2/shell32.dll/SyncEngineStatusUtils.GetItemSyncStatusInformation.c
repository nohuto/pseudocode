/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 (__fastcall *v12)(LPVOID, SyncEngineStatusUtils *, __int64 *, __int64 *, int *); // rdi
  __int64 v13; // r13
  int v14; // r14d
  _QWORD *v15; // r15
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, GUID *, SYNC_TRANSFER_STATUS *); // rdi
  int v19; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-59h]
  _QWORD *v21; // [rsp+40h] [rbp-51h]
  struct IShellItem *v22; // [rsp+48h] [rbp-49h]
  SYNC_TRANSFER_STATUS v23[2]; // [rsp+50h] [rbp-41h] BYREF
  enum SYNC_TRANSFER_STATUS v24; // [rsp+58h] [rbp-39h] BYREF
  __int64 v25; // [rsp+60h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-29h] BYREF
  char v27[4]; // [rsp+70h] [rbp-21h] BYREF
  int v28; // [rsp+74h] [rbp-1Dh] BYREF
  SyncEngineStatusUtils *v29; // [rsp+78h] [rbp-19h] BYREF
  __int64 v30; // [rsp+80h] [rbp-11h]
  __int64 v31; // [rsp+88h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp-1h] BYREF
  __int64 v33; // [rsp+98h] [rbp+7h]
  __int64 v34; // [rsp+A0h] [rbp+Fh]

  v20 = a2;
  v22 = a1;
  v21 = a5;
  v8 = 0;
  *a4 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  SyncTransferStatusFromIndexer = CoCreateInstance(
                                    &CLSID_SyncRootManager,
                                    0LL,
                                    1u,
                                    &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
                                    &ppv);
  if ( SyncTransferStatusFromIndexer >= 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    GetDisplayName = a1->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, SyncEngineStatusUtils **))GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      &v29);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      goto LABEL_39;
    }
    v25 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v11 = ppv;
    v12 = *(__int64 (__fastcall **)(LPVOID, SyncEngineStatusUtils *, __int64 *, __int64 *, int *))(*(_QWORD *)ppv + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    v33 = -1LL;
    v34 = -1LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    SyncTransferStatusFromIndexer = v12(v11, v29, &v25, &v32, &v28);
    if ( SyncTransferStatusFromIndexer >= 0 )
    {
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 168LL))(v25, v27);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( (v27[0] & 4) != 0 )
        {
          v13 = 0LL;
          *(_QWORD *)v23 = 0LL;
          v24 = STS_NONE;
          if ( (v28 & 2) != 0 )
          {
            if ( ((a3 & 0xFFFFFFFA) == 0 && a3 != 1 || a3 == 6)
              && (SyncTransferStatusFromIndexer = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    a1,
                                                    a3,
                                                    a4,
                                                    (__int64 *)v23,
                                                    (int *)&v24),
                  v13 = *(_QWORD *)v23,
                  !a3)
              || a3 == 2
              || (v14 = 1, a3 == 3) )
            {
              v14 = 1;
              if ( !*a4 )
              {
                SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                  v29,
                                                  v20,
                                                  (struct ISyncTransferStatus *)&v19,
                                                  v23);
                if ( SyncTransferStatusFromIndexer < 0 )
                {
                  goto LABEL_37;
                }
                if ( (v19 & 0x20) != 0 )
                {
                  *a4 = 2;
                }
                else if ( (v19 & 0x40) != 0 )
                {
                  *a4 = 3;
                }
              }
            }
            if ( SyncTransferStatusFromIndexer < 0 )
            {
              goto LABEL_37;
            }
          }
          else
          {
            v14 = 0;
            SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                              v29,
                                              v20,
                                              (struct ISyncTransferStatus *)&v19,
                                              &v24);
            if ( SyncTransferStatusFromIndexer < 0 )
            {
              goto LABEL_37;
            }
            v13 = v19;
            if ( (v19 & 0x10) != 0 )
            {
              *a4 = 5;
            }
            else if ( (v19 & 0xF) != 0 )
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
            v15 = v21;
            if ( v21 )
            {
              *(_QWORD *)v23 = 0LL;
              v16 = v25;
              v17 = *(__int64 (__fastcall **)(__int64, GUID *, SYNC_TRANSFER_STATUS *))(*(_QWORD *)v25 + 112LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
              SyncTransferStatusFromIndexer = v17(v16, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v23);
              if ( SyncTransferStatusFromIndexer >= 0 )
              {
                if ( !v14 )
                {
                  v8 = (IsFolderNotStreamItem(v22) != 0) + 1;
                }
                SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *))(**(_QWORD **)v23 + 64LL))(
                                                  *(_QWORD *)v23,
                                                  v8,
                                                  (unsigned int)v24,
                                                  v13,
                                                  v15);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
            }
          }
          goto LABEL_37;
        }
        SyncTransferStatusFromIndexer = -2147024846;
      }
    }
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    goto LABEL_38;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)SyncTransferStatusFromIndexer;
}
