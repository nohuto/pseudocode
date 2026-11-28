/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180045A30
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x180004DA8 (IPropertyStore_GetString.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _AddEntryToArray @ 0x180039330 (_AddEntryToArray.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18003C0EC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800450B4 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x1800451D0 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _GetIdListForShellItem @ 0x180045978 (_GetIdListForShellItem.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     _DoesChangeAffectItem @ 0x18017BAE2 (_DoesChangeAffectItem.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18059E918 (IPropertyStore_GetUInt32.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x1805EF4F0 (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        _QWORD *a1,
        __int64 a2,
        struct IShellItem *a3,
        char a4,
        __int64 a5)
{
  unsigned __int64 v5; // rdi
  unsigned int v10; // esi
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v12; // rbx
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  HRESULT (__stdcall *v16)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rcx
  const WCHAR *v19; // rax
  void *v20; // rsi
  unsigned __int64 v21; // r14
  DWORD v22; // eax
  __int64 *v23; // rsi
  __int64 *v24; // r14
  const ITEMIDLIST *v25; // rax
  __int64 *v26; // rbx
  __int64 *v27; // rsi
  signed int LastError; // eax
  int v29; // edx
  unsigned int v30; // r8d
  bool v31; // [rsp+58h] [rbp-61h] BYREF
  int IdListForShellItem; // [rsp+5Ch] [rbp-5Dh] BYREF
  LPVOID pv; // [rsp+60h] [rbp-59h] BYREF
  struct ISyncStatusCacheEntry *v34; // [rsp+68h] [rbp-51h] BYREF
  __int64 v35; // [rsp+70h] [rbp-49h] BYREF
  __int64 v36; // [rsp+78h] [rbp-41h]
  __int64 v37; // [rsp+80h] [rbp-39h]
  const WCHAR *v38; // [rsp+88h] [rbp-31h] BYREF
  __int64 v39; // [rsp+90h] [rbp-29h]
  __int64 v40; // [rsp+98h] [rbp-21h]
  __int64 v41; // [rsp+A0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-11h] BYREF
  const WCHAR *v43; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v44; // [rsp+C8h] [rbp+Fh]
  __int64 v45; // [rsp+D0h] [rbp+17h]
  HANDLE hMutex; // [rsp+D8h] [rbp+1Fh]

  v5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    lpVtbl = a3->lpVtbl;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    GetDisplayName = lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35);
    v36 = -1LL;
    v37 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a3, 2147844096LL, &v35) >= 0
      || (v16 = a3->lpVtbl->GetDisplayName,
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35),
          v36 = -1LL,
          v37 = -1LL,
          ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))v16)(a3, 2147647488LL, &v35) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      IPropertyStore_GetUInt32(a5, &PKEY_Sync_ItemState, &IdListForShellItem);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusText, (PWSTR *)&pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
      v39 = -1LL;
      v40 = -1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusDescription, (PWSTR *)&v38);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v43);
      v44 = -1LL;
      v45 = -1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusAction, (PWSTR *)&v43);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v17 = &pszStart;
        v18 = &pszStart;
        if ( v43 )
          v18 = v43;
        v19 = &pszStart;
        if ( v38 )
          v19 = v38;
        if ( *(_QWORD *)&pvar.vt )
          v17 = *(const WCHAR **)&pvar.vt;
        McTemplateU0jzqqzzz_EventWriteTransfer(
          (_DWORD)v18,
          (_DWORD)v17,
          a2,
          v35,
          a4,
          IdListForShellItem,
          (__int64)v17,
          (__int64)v19,
          (__int64)v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v43);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v38);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v35);
  }
  IdListForShellItem = GetIdListForShellItem(a3, (LPITEMIDLIST *)&pv, &v31);
  v10 = IdListForShellItem;
  if ( IdListForShellItem >= 0 )
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v34);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(a1 - 1),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                   &v34);
    v12 = v34;
    if ( !CacheEntry )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64))(*(_QWORD *)v34 + 96LL))(v34, a2, a5);
    if ( v31 && (a4 & 3) != 0 )
    {
      v20 = (void *)a1[21];
      v38 = 0LL;
      v39 = 0LL;
      v21 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      hMutex = v20;
      v22 = WaitForSingleObjectEx(v20, 0x1F4u, 0);
      v36 = (__int64)v20;
      LODWORD(v35) = v22;
      if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v35) )
      {
        v23 = (__int64 *)a1[11];
        if ( v23 != &v23[a1[12]] )
        {
          v24 = &v23[a1[12]];
          do
          {
            v25 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v23 + 152LL))(*v23);
            if ( (unsigned __int8)DoesChangeAffectItem(pv, v25) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v23 + 96LL))(*v23, a2, a5);
              else
                AddEntryToArray(&v38, v23);
            }
            ++v23;
          }
          while ( v23 != v24 );
          v21 = v39;
          v12 = v34;
        }
        pvar.vt = 0;
        if ( v12 )
        {
          if ( (*(int (__fastcall **)(struct ISyncStatusCacheEntry *, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 &PKEY_Sync_ItemState,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v26 = (__int64 *)a1[11];
            v27 = &v26[a1[12]];
            if ( v26 != v27 )
            {
              do
              {
                if ( !(*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v26 + 136LL))(*v26, pv)
                  && (*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v26 + 160LL))(*v26, pv) )
                {
                  AddEntryToArray(&v38, v26);
                }
                ++v26;
              }
              while ( v26 != v27 );
              v21 = v39;
            }
          }
        }
        PropVariantClear(&pvar);
        if ( !ReleaseMutex(hMutex) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v29, v30);
          __debugbreak();
        }
      }
      if ( v21 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v38[4 * v5] + 104LL))(*(_QWORD *)&v38[4 * v5]);
          ++v5;
        }
        while ( v5 < v21 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v38);
      v10 = IdListForShellItem;
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v34);
  }
  return v10;
}
