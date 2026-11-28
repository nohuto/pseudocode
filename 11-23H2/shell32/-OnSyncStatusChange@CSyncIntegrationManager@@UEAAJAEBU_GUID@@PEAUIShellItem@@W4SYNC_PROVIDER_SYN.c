/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18069C430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     _DoesChangeAffectItem @ 0x1801E223C (_DoesChangeAffectItem.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1801E22BE (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180274DCC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180642678 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     IPropertyStore_GetString @ 0x180649EF4 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x180649F7C (IPropertyStore_GetUInt32.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18069C40C (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18069CB8C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     _AddEntryToArray @ 0x18069CF60 (_AddEntryToArray.c)
 *     _GetIdListForShellItem @ 0x18069D9F0 (_GetIdListForShellItem.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x18069E7F8 (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        _QWORD *a1,
        __int64 a2,
        struct IShellItem *a3,
        char a4,
        __int64 a5)
{
  unsigned __int64 v5; // rdi
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  HRESULT (__stdcall *v12)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rax
  unsigned int v16; // esi
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v18; // rbx
  void *v19; // rsi
  unsigned __int64 v20; // r14
  DWORD v21; // eax
  _QWORD *v22; // rsi
  _QWORD *v23; // r14
  ITEMIDLIST *v24; // rax
  _QWORD *v25; // rbx
  _QWORD *v26; // rsi
  signed int LastError; // eax
  char v29; // [rsp+58h] [rbp-61h]
  int IdListForShellItem; // [rsp+5Ch] [rbp-5Dh] BYREF
  LPVOID pv; // [rsp+60h] [rbp-59h] BYREF
  struct ISyncStatusCacheEntry *v32; // [rsp+68h] [rbp-51h] BYREF
  __int64 v33; // [rsp+70h] [rbp-49h] BYREF
  __int64 v34; // [rsp+78h] [rbp-41h]
  __int64 v35; // [rsp+80h] [rbp-39h]
  const WCHAR *v36; // [rsp+88h] [rbp-31h] BYREF
  __int64 v37; // [rsp+90h] [rbp-29h]
  __int64 v38; // [rsp+98h] [rbp-21h]
  __int64 v39; // [rsp+A0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-11h] BYREF
  const WCHAR *v41; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+Fh]
  __int64 v43; // [rsp+D0h] [rbp+17h]
  HANDLE hMutex; // [rsp+D8h] [rbp+1Fh]

  v5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    lpVtbl = a3->lpVtbl;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    GetDisplayName = lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a3, 2147844096LL, &v33) >= 0
      || (v12 = a3->lpVtbl->GetDisplayName,
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33),
          v34 = -1LL,
          v35 = -1LL,
          ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))v12)(a3, 2147647488LL, &v33) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      IPropertyStore_GetUInt32(a5, (__int64)&PKEY_Sync_ItemState, (ULONG *)&IdListForShellItem);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusText, (PWSTR *)&pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
      v37 = -1LL;
      v38 = -1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusDescription, (PWSTR *)&v36);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      v42 = -1LL;
      v43 = -1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusAction, (PWSTR *)&v41);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v13 = &pszStart;
        v14 = &pszStart;
        if ( v41 )
          v14 = v41;
        v15 = &pszStart;
        if ( v36 )
          v15 = v36;
        if ( *(_QWORD *)&pvar.vt )
          v13 = *(const WCHAR **)&pvar.vt;
        McTemplateU0jzqqzzz_EventWriteTransfer(
          (_DWORD)v14,
          (_DWORD)v13,
          a2,
          v33,
          a4,
          IdListForShellItem,
          (__int64)v13,
          (__int64)v15,
          (__int64)v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v36);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v33);
  }
  IdListForShellItem = GetIdListForShellItem(a3, (LPITEMIDLIST *)&pv);
  v16 = IdListForShellItem;
  if ( IdListForShellItem >= 0 )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v32);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(a1 - 1),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                   &v32);
    v18 = v32;
    if ( !CacheEntry )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64))(*(_QWORD *)v32 + 96LL))(v32, a2, a5);
    if ( v29 && (a4 & 3) != 0 )
    {
      v19 = (void *)a1[21];
      v36 = 0LL;
      v37 = 0LL;
      v20 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      hMutex = v19;
      v21 = WaitForSingleObjectEx(v19, 0x1F4u, 0);
      v34 = (__int64)v19;
      LODWORD(v33) = v21;
      if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v33) )
      {
        v22 = (_QWORD *)a1[11];
        if ( v22 != &v22[a1[12]] )
        {
          v23 = &v22[a1[12]];
          do
          {
            v24 = (ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v22 + 152LL))(*v22);
            if ( DoesChangeAffectItem((ITEMIDLIST *)pv, v24, a4) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v22 + 96LL))(*v22, a2, a5);
              else
                AddEntryToArray(&v36, v22);
            }
            ++v22;
          }
          while ( v22 != v23 );
          v20 = v37;
          v18 = v32;
        }
        pvar.vt = 0;
        if ( v18 )
        {
          if ( (*(int (__fastcall **)(struct ISyncStatusCacheEntry *, __int128 *, PROPVARIANT *))(*(_QWORD *)v18 + 40LL))(
                 v18,
                 &PKEY_Sync_ItemState,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v25 = (_QWORD *)a1[11];
            v26 = &v25[a1[12]];
            if ( v25 != v26 )
            {
              do
              {
                if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v25 + 136LL))(*v25, pv)
                  && (*(unsigned __int8 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v25 + 160LL))(*v25, pv) )
                {
                  AddEntryToArray(&v36, v25);
                }
                ++v25;
              }
              while ( v25 != v26 );
              v20 = v37;
            }
          }
        }
        PropVariantClear(&pvar);
        if ( !ReleaseMutex(hMutex) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
          __debugbreak();
        }
      }
      if ( v20 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v36[4 * v5] + 104LL))(*(_QWORD *)&v36[4 * v5]);
          ++v5;
        }
        while ( v5 < v20 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v36);
      v16 = IdListForShellItem;
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v32);
  }
  return v16;
}
