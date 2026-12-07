/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ
 * Callees:
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  HANDLE v2; // rbx
  __int64 v3; // rdi
  DWORD v4; // eax
  bool v5; // si
  bool v6; // r12
  LPCITEMIDLIST *v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 *v10; // rbx
  __int64 *v11; // rbx
  HRESULT v12; // r15d
  _QWORD *v13; // rbx
  _QWORD *v14; // r13
  int v15; // r15d
  HRESULT v16; // r15d
  signed int LastError; // eax
  bool v18; // [rsp+38h] [rbp-59h]
  bool IsLocked; // [rsp+39h] [rbp-58h]
  void *ppv; // [rsp+40h] [rbp-51h] BYREF
  __int64 v21; // [rsp+48h] [rbp-49h] BYREF
  int v22; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v23; // [rsp+58h] [rbp-39h] BYREF
  __int64 v24; // [rsp+60h] [rbp-31h]
  __int64 v25; // [rsp+68h] [rbp-29h]
  __int64 v26; // [rsp+70h] [rbp-21h]
  __int64 v27; // [rsp+78h] [rbp-19h]
  HANDLE v28; // [rsp+80h] [rbp-11h]
  DWORD v29; // [rsp+88h] [rbp-9h] BYREF
  HANDLE v30; // [rsp+90h] [rbp-1h]
  __int64 v31; // [rsp+98h] [rbp+7h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+Fh] BYREF
  _BYTE v33[16]; // [rsp+A8h] [rbp+17h] BYREF

  do
  {
    v28 = (HANDLE)*((_QWORD *)this + 22);
    v2 = v28;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v28, 0x1F4u, 0);
    v30 = v2;
    v29 = v4;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v29);
    v5 = IsLocked;
    v6 = 0;
    if ( IsLocked )
    {
      v3 = *((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = 0LL;
      if ( v3 )
      {
        if ( *(_QWORD *)(v3 + 8) )
        {
          v6 = 1;
        }
      }
    }
    v18 = v6;
    if ( !v6 )
    {
      goto LABEL_28;
    }
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( (int)CSyncIntegrationManager::_GetProviderArray(this, &v23) < 0 || !v24 )
    {
      goto LABEL_27;
    }
    v7 = *(LPCITEMIDLIST **)v3;
    v8 = *(_QWORD *)v3 + 8LL * *(_QWORD *)(v3 + 8);
    v27 = v8;
    if ( v7 == (LPCITEMIDLIST *)v8 )
    {
      goto LABEL_26;
    }
    v9 = v24;
    do
    {
      if ( !*v7 )
      {
        goto LABEL_24;
      }
      v21 = 0LL;
      v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v21,
                          &v31);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
      if ( SHCreateItemFromIDList(*v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v10) < 0 )
      {
        goto LABEL_23;
      }
      ppv = 0LL;
      v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&ppv,
                          &v32);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v11);
      v12 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v11);
      if ( v12 < 0 )
      {
        goto LABEL_22;
      }
      v13 = v23;
      v14 = &v23[v9];
      if ( v23 == v14 )
      {
LABEL_21:
        (*(void (__fastcall **)(char *, GUID *, __int64, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
          (char *)this + 8,
          &GUID_NULL,
          v21,
          0LL,
          ppv);
        goto LABEL_22;
      }
      while ( 1 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v13 + 24LL))(*v13, v33) < 0 )
        {
          goto LABEL_20;
        }
        if ( (*(int (__fastcall **)(_QWORD, __int64, void *))(*(_QWORD *)*v13 + 56LL))(*v13, v21, ppv) >= 0 )
        {
          break;
        }
        v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v22);
        if ( v15 < 0 )
        {
          goto LABEL_22;
        }
        if ( v22 )
        {
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
          v16 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
          if ( v16 < 0 )
          {
            goto LABEL_22;
          }
        }
LABEL_20:
        if ( ++v13 == v14 )
        {
          goto LABEL_21;
        }
      }
      (*(void (__fastcall **)(char *, _BYTE *, __int64, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
        (char *)this + 8,
        v33,
        v21,
        0LL,
        ppv);
LABEL_22:
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
      v8 = v27;
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_24:
      ++v7;
    }
    while ( v7 != (LPCITEMIDLIST *)v8 );
    v6 = v18;
    v2 = v28;
LABEL_26:
    v5 = IsLocked;
LABEL_27:
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v23);
LABEL_28:
    if ( v3 )
    {
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'((LPVOID *)v3);
    }
    if ( v5 )
    {
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
        JUMPOUT(0x18069E64CLL);
      }
      v30 = 0LL;
    }
  }
  while ( v6 );
}
