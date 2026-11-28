/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x180468E94
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800477CC (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180469948 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x18002F184 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180468CEC (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1804692AC (-GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SY.c)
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
  __int64 v13; // r12
  int v14; // r15d
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, enum SYNC_TRANSFER_STATUS *); // rdi
  int *ppv; // [rsp+20h] [rbp-71h]
  int v19; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-59h]
  struct IShellItem *v21; // [rsp+40h] [rbp-51h]
  enum SYNC_TRANSFER_STATUS v22[2]; // [rsp+48h] [rbp-49h] BYREF
  SYNC_TRANSFER_STATUS v23; // [rsp+50h] [rbp-41h] BYREF
  __int64 v24; // [rsp+58h] [rbp-39h] BYREF
  LPVOID v25; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v26[4]; // [rsp+68h] [rbp-29h] BYREF
  int v27; // [rsp+6Ch] [rbp-25h] BYREF
  SyncEngineStatusUtils *v28; // [rsp+70h] [rbp-21h] BYREF
  __int64 v29; // [rsp+78h] [rbp-19h]
  __int64 v30; // [rsp+80h] [rbp-11h]
  __int64 v31; // [rsp+88h] [rbp-9h] BYREF
  __int64 v32; // [rsp+90h] [rbp-1h]
  __int64 v33; // [rsp+98h] [rbp+7h]

  v20 = a2;
  v21 = a1;
  v8 = 0;
  *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  SyncTransferStatusFromIndexer = CoCreateInstance(
                                    &CLSID_SyncRootManager,
                                    0LL,
                                    1u,
                                    &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
                                    &v25);
  if ( SyncTransferStatusFromIndexer >= 0 )
  {
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    GetDisplayName = a1->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, SyncEngineStatusUtils **))GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      &v28);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_34:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      goto LABEL_35;
    }
    v24 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v11 = v25;
    v12 = *(__int64 (__fastcall **)(LPVOID, SyncEngineStatusUtils *, __int64 *, __int64 *))(*(_QWORD *)v25 + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v24);
    ppv = &v27;
    SyncTransferStatusFromIndexer = v12(v11, v28, &v24, &v31);
    if ( SyncTransferStatusFromIndexer >= 0 )
    {
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v24 + 168LL))(v24, v26);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( (v26[0] & 4) != 0 )
        {
          v13 = 0LL;
          *(_QWORD *)v22 = 0LL;
          v23 = STS_NONE;
          if ( (v27 & 2) != 0 )
          {
            if ( ((a3 & 0xFFFFFFFA) == 0 && a3 != 1 || a3 == 6)
              && (SyncTransferStatusFromIndexer = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    v21,
                                                    a3,
                                                    a4,
                                                    v22,
                                                    (int *)&v23),
                  v13 = *(_QWORD *)v22,
                  !a3)
              || (unsigned int)(a3 - 2) <= 1 )
            {
              if ( !*a4 )
              {
                SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                  v28,
                                                  v20,
                                                  (struct ISyncTransferStatus *)&v19,
                                                  v22,
                                                  ppv);
                if ( SyncTransferStatusFromIndexer < 0 )
                  goto LABEL_33;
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
            v14 = 1;
            if ( SyncTransferStatusFromIndexer < 0 )
              goto LABEL_33;
          }
          else
          {
            v14 = 0;
            SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                              v28,
                                              v20,
                                              (struct ISyncTransferStatus *)&v19,
                                              &v23,
                                              &v27);
            if ( SyncTransferStatusFromIndexer < 0 )
              goto LABEL_33;
            v13 = v19;
            if ( (v19 & 0x10) != 0 )
              *a4 = 5;
            else
              *a4 = ((v19 & 0xF) != 0) + 1;
          }
          if ( (unsigned int)(*a4 - 4) <= 2 && a5 )
          {
            *(_QWORD *)v22 = 0LL;
            v15 = v24;
            v16 = *(__int64 (__fastcall **)(__int64, GUID *, enum SYNC_TRANSFER_STATUS *))(*(_QWORD *)v24 + 112LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v22);
            SyncTransferStatusFromIndexer = v16(v15, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v22);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              if ( !v14 )
                v8 = (IsFolderNotStreamItem(v21) != 0) + 1;
              SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *))(**(_QWORD **)v22 + 64LL))(
                                                *(_QWORD *)v22,
                                                v8,
                                                (unsigned int)v23,
                                                v13,
                                                a5);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v22);
          }
          goto LABEL_33;
        }
        SyncTransferStatusFromIndexer = -2147024846;
      }
    }
LABEL_33:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v24);
    goto LABEL_34;
  }
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  return (unsigned int)SyncTransferStatusFromIndexer;
}
