/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180045744
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x180029208 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800364CC (-InternalAddRef@-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEB.c)
 *     _AddEntryToArray @ 0x180039330 (_AddEntryToArray.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18003C0EC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x1800451D0 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x18004523C (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180045328 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180046104 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, _QWORD *a2)
{
  void *v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  unsigned int v7; // r15d
  int v8; // r12d
  int v9; // eax
  unsigned __int64 i; // r15
  unsigned __int64 j; // r15
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rsi
  __int64 *v16; // r13
  void *v17; // r12
  unsigned __int64 v18; // rbx
  __int64 v19; // rsi
  DWORD v20; // eax
  int v22; // eax
  __int64 *v23; // rdx
  __int64 v24; // rcx
  signed int LastError; // eax
  int v26; // edx
  unsigned int v27; // r8d
  __int64 v28; // rbx
  signed int v29; // eax
  int v30; // edx
  unsigned int v31; // r8d
  DWORD v32; // [rsp+20h] [rbp-50h] BYREF
  void *v33; // [rsp+28h] [rbp-48h]
  __int64 *v34; // [rsp+30h] [rbp-40h] BYREF
  __int64 v35; // [rsp+38h] [rbp-38h]
  __int64 v36; // [rsp+40h] [rbp-30h]
  __int64 v37; // [rsp+48h] [rbp-28h]
  __int64 v38; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-18h]
  __int64 v40; // [rsp+60h] [rbp-10h]
  __int64 v41; // [rsp+68h] [rbp-8h]
  __int64 v42; // [rsp+B0h] [rbp+40h] BYREF
  HANDLE hMutex; // [rsp+C0h] [rbp+50h]

  v2 = (void *)*((_QWORD *)this + 22);
  v3 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v6 = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  hMutex = v2;
  v7 = -2147023436;
  v33 = v2;
  v32 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v32) )
  {
    v8 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
           (__int64)this + 64,
           a2[1]);
    if ( v8 >= 0 )
    {
      v9 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
             (__int64)&v34,
             *((_QWORD *)this + 9));
      v6 = v35;
      v8 = v9;
      if ( v9 >= 0 )
      {
        for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
        {
          v42 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      (_QWORD *)this + 8,
                      i,
                      (__int64)&v42) >= 0 )
          {
            if ( v6 != v37
              || (v22 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                          (__int64)&v34,
                          v6 + 1),
                  v6 = v35,
                  v22 >= 0) )
            {
              v35 = ++v6;
              v23 = &v34[v6 - 1];
              if ( v23 )
              {
                v24 = v42;
                *v23 = v42;
                if ( v24 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v42);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((char *)this + 64);
        for ( j = 0LL; j < a2[1]; ++j )
        {
          v42 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      a2,
                      j,
                      (__int64)&v42) >= 0 )
          {
            v12 = *((_QWORD *)this + 9);
            if ( v12 != *((_QWORD *)this + 11)
              || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                        (__int64)this + 64,
                        v12 + 1) >= 0 )
            {
              v13 = (_QWORD *)(*((_QWORD *)this + 8) + 8 * (*((_QWORD *)this + 9))++);
              if ( v13 )
              {
                v14 = v42;
                *v13 = v42;
                if ( v14 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v42);
        }
      }
    }
    if ( !ReleaseMutex(hMutex) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v26, v27);
      __debugbreak();
    }
    v7 = v8;
    if ( v8 >= 0 )
    {
      v15 = v34;
      v16 = &v34[v6];
      while ( v15 != v16 )
      {
        v28 = *v15;
        v42 = v28;
        if ( v28 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 72LL))(v28);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v42);
        ++v15;
      }
      CSyncIntegrationManager::_CleanupCache(this);
      v17 = (void *)*((_QWORD *)this + 22);
      v18 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v19 = 0LL;
      v41 = 0LL;
      v20 = WaitForSingleObjectEx(v17, 0x1F4u, 0);
      v33 = v17;
      v32 = v20;
      if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v32) )
      {
        if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                    (__int64)&v38,
                    *((_QWORD *)this + 13)) >= 0
          && *((_QWORD *)this + 13) )
        {
          do
          {
            v42 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v18);
            Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef(&v42);
            AddEntryToArray(&v38, &v42);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v42);
            ++v18;
          }
          while ( v18 < *((_QWORD *)this + 13) );
        }
        if ( !ReleaseMutex(v17) )
        {
          v29 = GetLastError();
          if ( v29 > 0 )
            v29 = (unsigned __int16)v29 | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v29, v30, v31);
          __debugbreak();
        }
        v18 = v39;
        v19 = v38;
      }
      if ( v18 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v19 + 8 * v3) + 104LL))(*(_QWORD *)(v19 + 8 * v3));
          ++v3;
        }
        while ( v3 < v18 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v38);
    }
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v34);
  return v7;
}
