/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180044640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800441C0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18004497C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180044CBC (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180044DF8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x1800451D0 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K0@Z @ 0x180073408 (-_EnsureCapacity@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K@Z @ 0x1805EF204 (-RemoveAt@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x1805EF3F0 (McTemplateU0jq_EventWriteTransfer.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x1805EF45C (McTemplateU0jz_EventWriteTransfer.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const ITEMIDLIST *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  struct IBindCtx *v8; // rdx
  HRESULT UnaliasedItem; // esi
  const struct _GUID *v10; // r8
  unsigned int v11; // edi
  bool IsAnyProviderEnabled; // al
  __int64 v13; // rcx
  void *v14; // r13
  DWORD v15; // eax
  _QWORD *v16; // rax
  const ITEMIDLIST *v17; // r15
  ITEMIDLIST *v18; // rcx
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  LPITEMIDLIST *v21; // rdi
  unsigned __int64 v22; // rax
  __int64 v24; // rdx
  __int64 *v25; // rbx
  void *v26; // rbx
  void (__fastcall *v27)(void *, __int64, const WCHAR **); // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  const WCHAR *v30; // r9
  signed int LastError; // eax
  int v32; // edx
  unsigned int v33; // r8d
  void *ppv; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v37; // [rsp+48h] [rbp-38h] BYREF
  __int64 v38; // [rsp+50h] [rbp-30h]
  __int64 v39; // [rsp+58h] [rbp-28h]
  struct _GUID v40; // [rsp+60h] [rbp-20h] BYREF

  ppidl = 0LL;
  UnaliasedItem = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = GetUnaliasedItem((struct IShellItem *)ppv, v8, v10, (void **)&punk);
    if ( UnaliasedItem >= 0 )
    {
      UnaliasedItem = SHGetIDListFromObject(punk, &ppidl);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( UnaliasedItem >= 0 )
  {
    punk = 0LL;
    LODWORD(ppv) = 2;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punk);
    UnaliasedItem = CSyncIntegrationManager::_GetValueAndStateFromCache(
                      (CSyncIntegrationManager *)((char *)this - 8),
                      (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                      a4,
                      a5,
                      (enum PSC_STATE *)&ppv,
                      (struct ISyncStatusCacheEntry **)&punk);
    if ( UnaliasedItem < 0 || !a3 )
      goto LABEL_30;
    if ( !(_DWORD)ppv )
    {
      v24 = *((_QWORD *)this + 15);
      if ( !v24 )
        v24 = 300000LL;
      if ( !((unsigned __int8 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[6].QueryInterface)(punk, v24) )
        goto LABEL_30;
    }
    v11 = 3;
    LODWORD(ppv) = 3;
    v40 = 0LL;
    if ( punk )
    {
      v40 = *(struct _GUID *)((__int64 (__fastcall *)(IUnknown *, const WCHAR **))punk->lpVtbl[5].QueryInterface)(
                               punk,
                               &v37);
      IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                               (CSyncIntegrationManager *)((char *)this - 8),
                               &v40,
                               (enum SYNCSTATUS_PROVIDER_STATE *)&ppv);
      v11 = (unsigned int)ppv;
    }
    else
    {
      IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                               (CSyncIntegrationManager *)((char *)this - 8),
                               0LL,
                               0LL);
    }
    if ( !IsAnyProviderEnabled )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
        McTemplateU0jq_EventWriteTransfer(v13, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v40, v11);
      goto LABEL_30;
    }
    v14 = (void *)*((_QWORD *)this + 21);
    UnaliasedItem = -2147023436;
    v15 = WaitForSingleObjectEx(v14, 0x1F4u, 0);
    v38 = (__int64)v14;
    LODWORD(v37) = v15;
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v37) )
    {
LABEL_30:
      CoTaskMemFree(ppidl);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punk);
      return (unsigned int)UnaliasedItem;
    }
    if ( !*((_QWORD *)this + 17) )
    {
      v16 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v16 )
      {
        *((_QWORD *)this + 17) = 0LL;
        UnaliasedItem = -2147024882;
LABEL_29:
        if ( !ReleaseMutex(v14) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v32, v33);
          __debugbreak();
        }
        goto LABEL_30;
      }
      *v16 = 0LL;
      v16[1] = 0LL;
      v16[2] = 0LL;
      v16[3] = 0LL;
      *((_QWORD *)this + 17) = v16;
    }
    if ( ppidl )
    {
      v17 = ILClone(ppidl);
      v18 = (ITEMIDLIST *)v17;
      if ( v17 )
      {
        v19 = (_QWORD *)*((_QWORD *)this + 17);
        UnaliasedItem = 0;
        v20 = v19[1];
        if ( v20 != v19[3]
          || (UnaliasedItem = CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::_EnsureCapacity(
                                v19,
                                v20 + 1),
              UnaliasedItem >= 0) )
        {
          v21 = (LPITEMIDLIST *)(*v19 + 8 * v19[1]++);
          if ( v21 )
          {
            *v21 = 0LL;
            *v21 = ILClone(v17);
          }
        }
        v22 = *((_QWORD *)this + 16);
        v18 = (ITEMIDLIST *)v17;
        if ( !v22 )
          v22 = 128LL;
        if ( *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) > v22 )
        {
          UnaliasedItem = CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::RemoveAt(*((_QWORD *)this + 17));
          v18 = (ITEMIDLIST *)v17;
        }
        goto LABEL_26;
      }
    }
    else
    {
      v18 = 0LL;
    }
    UnaliasedItem = -2147024882;
LABEL_26:
    CoTaskMemFree(v18);
    if ( UnaliasedItem >= 0 )
    {
      UnaliasedItem = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
      if ( UnaliasedItem >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
      {
        ppv = 0LL;
        v25 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&ppv, &v37);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v25);
        if ( SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v25) >= 0 )
        {
          v26 = ppv;
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          v27 = *(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)ppv + 40LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
          v38 = -1LL;
          v39 = -1LL;
          v27(v26, 2147844096LL, &v37);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
          {
            v30 = &pszStart;
            if ( v37 )
              v30 = v37;
            McTemplateU0jz_EventWriteTransfer(v29, v28, &v40, v30);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v37);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
    }
    goto LABEL_29;
  }
  return (unsigned int)UnaliasedItem;
}
