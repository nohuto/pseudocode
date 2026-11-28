/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18069BF70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A606A (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF56C (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180274DCC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180642678 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x18069BE54 (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18069C40C (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18069DC0C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18069DDDC (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18069E184 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18069E6F8 (McTemplateU0jq_EventWriteTransfer.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x18069E764 (McTemplateU0jz_EventWriteTransfer.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const ITEMIDLIST *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  struct IBindCtx *v8; // rdx
  int UnaliasedItem; // esi
  const struct _GUID *v10; // r8
  CSyncIntegrationManager *v11; // r12
  __int64 v12; // rdx
  unsigned int v13; // edi
  bool IsAnyProviderEnabled; // al
  __int64 v15; // rcx
  void *v16; // r13
  DWORD v17; // eax
  _QWORD *v18; // rax
  const ITEMIDLIST *v19; // r14
  ITEMIDLIST *v20; // rcx
  _QWORD *v21; // rdi
  __int64 v22; // rdx
  LPITEMIDLIST *v23; // rdi
  unsigned __int64 v24; // rax
  __int64 v25; // rbx
  __int64 *v26; // rbx
  void *v27; // rbx
  void (__fastcall *v28)(void *, __int64, const WCHAR **); // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  const WCHAR *v31; // r9
  signed int LastError; // eax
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
    v11 = (CSyncIntegrationManager *)((char *)this - 8);
    UnaliasedItem = CSyncIntegrationManager::_GetValueAndStateFromCache(
                      (CSyncIntegrationManager *)((char *)this - 8),
                      (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                      a4,
                      a5,
                      (enum PSC_STATE *)&ppv,
                      (struct ISyncStatusCacheEntry **)&punk);
    if ( UnaliasedItem < 0 || !a3 )
      goto LABEL_53;
    if ( !(_DWORD)ppv )
    {
      v12 = *((_QWORD *)this + 15);
      if ( !v12 )
        v12 = 300000LL;
      if ( !((unsigned __int8 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[6].QueryInterface)(punk, v12) )
        goto LABEL_53;
    }
    v13 = 3;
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
      v13 = (unsigned int)ppv;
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
        McTemplateU0jq_EventWriteTransfer(v15, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v40, v13);
      goto LABEL_53;
    }
    v16 = (void *)*((_QWORD *)this + 21);
    UnaliasedItem = -2147023436;
    v17 = WaitForSingleObjectEx(v16, 0x1F4u, 0);
    v38 = (__int64)v16;
    LODWORD(v37) = v17;
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v37) )
    {
LABEL_53:
      CoTaskMemFree(ppidl);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punk);
      return (unsigned int)UnaliasedItem;
    }
    if ( !*((_QWORD *)this + 17) )
    {
      v18 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v18 )
      {
        *((_QWORD *)this + 17) = 0LL;
        UnaliasedItem = -2147024882;
LABEL_41:
        if ( !ReleaseMutex(v16) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
          __debugbreak();
        }
        goto LABEL_53;
      }
      *v18 = 0LL;
      v18[1] = 0LL;
      v18[2] = 0LL;
      v18[3] = 0LL;
      *((_QWORD *)this + 17) = v18;
    }
    if ( ppidl )
    {
      v19 = ILClone(ppidl);
      v20 = (ITEMIDLIST *)v19;
      if ( v19 )
      {
        v21 = (_QWORD *)*((_QWORD *)this + 17);
        UnaliasedItem = 0;
        v22 = v21[1];
        if ( v22 != v21[3]
          || (UnaliasedItem = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                                (__int64)v21,
                                v22 + 1),
              UnaliasedItem >= 0) )
        {
          v23 = (LPITEMIDLIST *)(*v21 + 8 * v21[1]++);
          if ( v23 )
          {
            *v23 = 0LL;
            *v23 = ILClone(v19);
          }
        }
        v24 = *((_QWORD *)this + 16);
        v20 = (ITEMIDLIST *)v19;
        v25 = *((_QWORD *)this + 17);
        if ( !v24 )
          v24 = 128LL;
        if ( *(_QWORD *)(v25 + 8) > v24 )
        {
          if ( *(_QWORD *)(v25 + 8) )
          {
            Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(*(void ***)v25);
            if ( *(_QWORD *)(v25 + 8) != 1LL )
              memmove_0(*(void **)v25, (const void *)(*(_QWORD *)v25 + 8LL), 8 * (*(_QWORD *)(v25 + 8) - 1LL));
            --*(_QWORD *)(v25 + 8);
            v20 = (ITEMIDLIST *)v19;
            UnaliasedItem = 0;
          }
          else
          {
            UnaliasedItem = -2147316575;
          }
        }
        goto LABEL_31;
      }
    }
    else
    {
      v20 = 0LL;
    }
    UnaliasedItem = -2147024882;
LABEL_31:
    CoTaskMemFree(v20);
    if ( UnaliasedItem >= 0 )
    {
      UnaliasedItem = CSyncIntegrationManager::_QueueBackgroundWork(v11);
      if ( UnaliasedItem >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
      {
        ppv = 0LL;
        v26 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                            (__int64)&ppv,
                            &v37);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v26);
        if ( SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v26) >= 0 )
        {
          v27 = ppv;
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          v28 = *(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)ppv + 40LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          v38 = -1LL;
          v39 = -1LL;
          v28(v27, 2147844096LL, &v37);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
          {
            v31 = &pszStart;
            if ( v37 )
              v31 = v37;
            McTemplateU0jz_EventWriteTransfer(v30, v29, &v40, v31);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v37);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
    }
    goto LABEL_41;
  }
  return (unsigned int)UnaliasedItem;
}
