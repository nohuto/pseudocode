/*
 * XREFs of ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180044F60
 * Callers:
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180044DF8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180045420 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x1805EF270 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x1800451D0 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x18004523C (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetProviderArray(__int64 a1, _QWORD *a2)
{
  void *v2; // r15
  int v5; // ebx
  DWORD v6; // eax
  unsigned __int64 v7; // rbp
  unsigned __int64 i; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  int v15; // eax
  signed int LastError; // eax
  int v17; // edx
  unsigned int v18; // r8d
  DWORD v19; // [rsp+20h] [rbp-28h] BYREF
  void *v20; // [rsp+28h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(void **)(a1 + 176);
  v5 = -2147023436;
  v6 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  v20 = v2;
  v19 = v6;
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v19) )
  {
    v7 = *(_QWORD *)(a1 + 72);
    v5 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
           (__int64)a2,
           v7);
    if ( v5 >= 0 )
    {
      for ( i = 0LL; i < v7; ++i )
      {
        v21 = 0LL;
        if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                    a1 + 64,
                    i,
                    &v21) >= 0 )
        {
          v9 = a2[1];
          if ( v9 != a2[3]
            || (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                        (__int64)a2,
                        v9 + 1),
                v9 = a2[1],
                v15 >= 0) )
          {
            v10 = v9 + 1;
            v11 = *a2 - 8LL;
            a2[1] = v10;
            v12 = (_QWORD *)(v11 + 8 * v10);
            if ( v12 )
            {
              v13 = v21;
              *v12 = v21;
              if ( v13 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v21);
      }
      if ( !a2[1] )
        v5 = -2147023728;
    }
    if ( !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v17, v18);
      __debugbreak();
    }
  }
  return (unsigned int)v5;
}
