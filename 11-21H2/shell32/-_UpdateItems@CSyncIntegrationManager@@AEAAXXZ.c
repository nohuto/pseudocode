/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180045420
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180046290 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180044F60 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x1800451D0 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180046098 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180046104 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  HANDLE v2; // rbx
  LPCITEMIDLIST **v3; // rdi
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
  int v18; // edx
  unsigned int v19; // r8d
  bool v20; // [rsp+38h] [rbp-59h]
  bool IsLocked; // [rsp+39h] [rbp-58h]
  void *ppv; // [rsp+40h] [rbp-51h] BYREF
  __int64 v23; // [rsp+48h] [rbp-49h] BYREF
  int v24; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v25; // [rsp+58h] [rbp-39h] BYREF
  __int64 v26; // [rsp+60h] [rbp-31h]
  __int64 v27; // [rsp+68h] [rbp-29h]
  __int64 v28; // [rsp+70h] [rbp-21h]
  __int64 v29; // [rsp+78h] [rbp-19h]
  HANDLE v30; // [rsp+80h] [rbp-11h]
  DWORD v31; // [rsp+88h] [rbp-9h] BYREF
  HANDLE v32; // [rsp+90h] [rbp-1h]
  _BYTE v33[8]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v34[8]; // [rsp+A0h] [rbp+Fh] BYREF
  _BYTE v35[16]; // [rsp+A8h] [rbp+17h] BYREF

  do
  {
    v30 = (HANDLE)*((_QWORD *)this + 22);
    v2 = v30;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v30, 0x1F4u, 0);
    v32 = v2;
    v31 = v4;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v31);
    v5 = IsLocked;
    v6 = 0;
    if ( IsLocked )
    {
      v3 = (LPCITEMIDLIST **)*((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = 0LL;
      if ( v3 )
      {
        if ( v3[1] )
          v6 = 1;
      }
    }
    v20 = v6;
    if ( !v6 )
      goto LABEL_26;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    if ( (int)CSyncIntegrationManager::_GetProviderArray((__int64)this, &v25) < 0 || !v26 )
      goto LABEL_25;
    v7 = *v3;
    v8 = (__int64)&(*v3)[(_QWORD)v3[1]];
    v29 = v8;
    if ( v7 == (LPCITEMIDLIST *)v8 )
      goto LABEL_24;
    v9 = v26;
    do
    {
      if ( !*v7 )
        goto LABEL_22;
      v23 = 0LL;
      v10 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v23, v33);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
      if ( SHCreateItemFromIDList(*v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v10) < 0 )
        goto LABEL_21;
      ppv = 0LL;
      v11 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&ppv, v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v11);
      v12 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v11);
      if ( v12 < 0 )
        goto LABEL_20;
      v13 = v25;
      v14 = &v25[v9];
      if ( v25 == v14 )
      {
LABEL_19:
        (*(void (__fastcall **)(char *, GUID *, __int64, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
          (char *)this + 8,
          &GUID_NULL,
          v23,
          0LL,
          ppv);
        goto LABEL_20;
      }
      while ( 1 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v13 + 24LL))(*v13, v35) < 0 )
          goto LABEL_18;
        if ( (*(int (__fastcall **)(_QWORD, __int64, void *))(*(_QWORD *)*v13 + 56LL))(*v13, v23, ppv) >= 0 )
          break;
        v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v24);
        if ( v15 < 0 )
          goto LABEL_20;
        if ( v24 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
          v16 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
          if ( v16 < 0 )
            goto LABEL_20;
        }
LABEL_18:
        if ( ++v13 == v14 )
          goto LABEL_19;
      }
      (*(void (__fastcall **)(char *, _BYTE *, __int64, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
        (char *)this + 8,
        v35,
        v23,
        0LL,
        ppv);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
      v8 = v29;
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_22:
      ++v7;
    }
    while ( v7 != (LPCITEMIDLIST *)v8 );
    v6 = v20;
    v2 = v30;
LABEL_24:
    v5 = IsLocked;
LABEL_25:
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v25);
LABEL_26:
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(v3);
    if ( v5 )
    {
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v18, v19);
        JUMPOUT(0x1801C9FDALL);
      }
      v32 = 0LL;
    }
  }
  while ( v6 );
}
