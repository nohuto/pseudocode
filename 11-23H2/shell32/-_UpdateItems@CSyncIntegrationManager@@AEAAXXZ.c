/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18069E2FC
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18069C8F0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180274DCC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x18069BD8C (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18069C40C (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18069CB8C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18069DAA0 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  HANDLE v2; // rbx
  __int64 v3; // rdi
  DWORD v4; // eax
  unsigned int v5; // edx
  bool v6; // si
  bool v7; // r12
  LPCITEMIDLIST *v8; // rsi
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 *v11; // rbx
  __int64 *v12; // rbx
  HRESULT v13; // r15d
  _QWORD *v14; // rbx
  _QWORD *v15; // r13
  int v16; // r15d
  HRESULT v17; // r15d
  signed int LastError; // eax
  bool v19; // [rsp+38h] [rbp-59h]
  bool IsLocked; // [rsp+39h] [rbp-58h]
  void *ppv; // [rsp+40h] [rbp-51h] BYREF
  __int64 v22; // [rsp+48h] [rbp-49h] BYREF
  int v23; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v24; // [rsp+58h] [rbp-39h] BYREF
  __int64 v25; // [rsp+60h] [rbp-31h]
  __int64 v26; // [rsp+68h] [rbp-29h]
  __int64 v27; // [rsp+70h] [rbp-21h]
  __int64 v28; // [rsp+78h] [rbp-19h]
  HANDLE v29; // [rsp+80h] [rbp-11h]
  DWORD v30; // [rsp+88h] [rbp-9h] BYREF
  HANDLE v31; // [rsp+90h] [rbp-1h]
  __int64 v32; // [rsp+98h] [rbp+7h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+Fh] BYREF
  _BYTE v34[16]; // [rsp+A8h] [rbp+17h] BYREF

  do
  {
    v29 = (HANDLE)*((_QWORD *)this + 22);
    v2 = v29;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v29, 0x1F4u, 0);
    v31 = v2;
    v30 = v4;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v30);
    v6 = IsLocked;
    v7 = 0;
    if ( IsLocked )
    {
      v3 = *((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = 0LL;
      if ( v3 )
      {
        if ( *(_QWORD *)(v3 + 8) )
          v7 = 1;
      }
    }
    v19 = v7;
    if ( !v7 )
      goto LABEL_28;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( (int)CSyncIntegrationManager::_GetProviderArray(this, &v24) < 0 || !v25 )
      goto LABEL_27;
    v8 = *(LPCITEMIDLIST **)v3;
    v9 = *(_QWORD *)v3 + 8LL * *(_QWORD *)(v3 + 8);
    v28 = v9;
    if ( v8 == (LPCITEMIDLIST *)v9 )
      goto LABEL_26;
    v10 = v25;
    do
    {
      if ( !*v8 )
        goto LABEL_24;
      v22 = 0LL;
      v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v22,
                          &v32);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
      if ( SHCreateItemFromIDList(*v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v11) < 0 )
        goto LABEL_23;
      ppv = 0LL;
      v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&ppv,
                          &v33);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v12);
      v13 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v12);
      if ( v13 < 0 )
        goto LABEL_22;
      v14 = v24;
      v15 = &v24[v10];
      if ( v24 == v15 )
      {
LABEL_21:
        (*(void (__fastcall **)(char *, GUID *, __int64, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
          (char *)this + 8,
          &GUID_NULL,
          v22,
          0LL,
          ppv);
        goto LABEL_22;
      }
      while ( 1 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v14 + 24LL))(*v14, v34) < 0 )
          goto LABEL_20;
        if ( (*(int (__fastcall **)(_QWORD, __int64, void *))(*(_QWORD *)*v14 + 56LL))(*v14, v22, ppv) >= 0 )
          break;
        v16 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v23);
        if ( v16 < 0 )
          goto LABEL_22;
        if ( v23 )
        {
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
          v17 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
          if ( v17 < 0 )
            goto LABEL_22;
        }
LABEL_20:
        if ( ++v14 == v15 )
          goto LABEL_21;
      }
      (*(void (__fastcall **)(char *, _BYTE *, __int64, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
        (char *)this + 8,
        v34,
        v22,
        0LL,
        ppv);
LABEL_22:
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
      v9 = v28;
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
LABEL_24:
      ++v8;
    }
    while ( v8 != (LPCITEMIDLIST *)v9 );
    v7 = v19;
    v2 = v29;
LABEL_26:
    v6 = IsLocked;
LABEL_27:
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v24);
LABEL_28:
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        (LPVOID *)v3,
        v5);
    if ( v6 )
    {
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
        JUMPOUT(0x18069E64CLL);
      }
      v31 = 0LL;
    }
  }
  while ( v7 );
}
