/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18069D238
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18069DF44 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF56C (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180274DCC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180642678 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x18065245C (-InternalAddRef@-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEB.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x18069BF34 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18069C40C (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18069CB8C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     _AddEntryToArray @ 0x18069CF60 (_AddEntryToArray.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18069D004 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, _QWORD *a2)
{
  void *v2; // r15
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  int v7; // r12d
  int v8; // eax
  unsigned __int64 i; // rsi
  int v10; // eax
  _QWORD *v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  unsigned __int64 j; // rsi
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rcx
  signed int LastError; // eax
  __int64 (__fastcall ****v21)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall ****v22)(_QWORD, GUID *, __int64 *); // r15
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rbx
  void *v24; // r15
  unsigned __int64 v25; // rbx
  __int64 v26; // rsi
  DWORD v27; // eax
  signed int v28; // eax
  DWORD v30; // [rsp+20h] [rbp-50h] BYREF
  void *v31; // [rsp+28h] [rbp-48h]
  __int64 (__fastcall ****v32)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int64 v33; // [rsp+38h] [rbp-38h]
  __int64 v34; // [rsp+40h] [rbp-30h]
  __int64 v35; // [rsp+48h] [rbp-28h]
  __int64 v36; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v37; // [rsp+58h] [rbp-18h]
  __int64 v38; // [rsp+60h] [rbp-10h]
  __int64 v39; // [rsp+68h] [rbp-8h]
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+40h] BYREF
  HANDLE hMutex; // [rsp+C0h] [rbp+50h]

  v2 = (void *)*((_QWORD *)this + 22);
  v3 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v6 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  hMutex = v2;
  v7 = -2147023436;
  v31 = v2;
  v30 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v30) )
  {
    v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           (__int64)this + 64,
           a2[1]);
    if ( v7 >= 0 )
    {
      v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)&v32,
             *((_QWORD *)this + 9));
      v6 = v33;
      v7 = v8;
      if ( v8 >= 0 )
      {
        for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
        {
          v40 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      (_QWORD *)this + 8,
                      i,
                      (__int64 *)&v40) >= 0 )
          {
            if ( v6 != v35
              || (v10 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64)&v32,
                          v6 + 1),
                  v6 = v33,
                  v10 >= 0) )
            {
              v33 = ++v6;
              v11 = &v32[v6 - 1];
              if ( v11 )
              {
                v12 = v40;
                *v11 = v40;
                if ( v12 )
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[1])(v12);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v40);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)this + 64);
        for ( j = 0LL; j < a2[1]; ++j )
        {
          v40 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      a2,
                      j,
                      (__int64 *)&v40) >= 0 )
          {
            v14 = *((_QWORD *)this + 9);
            if ( v14 != *((_QWORD *)this + 11)
              || (v15 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64)this + 64,
                          v14 + 1),
                  v14 = *((_QWORD *)this + 9),
                  v15 >= 0) )
            {
              v16 = v14 + 1;
              v17 = *((_QWORD *)this + 8) - 8LL;
              *((_QWORD *)this + 9) = v16;
              v18 = (_QWORD *)(v17 + 8 * v16);
              if ( v18 )
              {
                v19 = v40;
                *v18 = v40;
                if ( v19 )
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v19)[1])(v19);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v40);
        }
      }
    }
    if ( !ReleaseMutex(hMutex) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
    if ( v7 >= 0 )
    {
      v21 = v32;
      v22 = &v32[v6];
      while ( v21 != v22 )
      {
        v23 = *v21;
        v40 = v23;
        if ( v23 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v23)[1])(v23);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v23)[9])(v23);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v40);
        ++v21;
      }
      CSyncIntegrationManager::_CleanupCache(this);
      v24 = (void *)*((_QWORD *)this + 22);
      v25 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v26 = 0LL;
      v39 = 0LL;
      v27 = WaitForSingleObjectEx(v24, 0x1F4u, 0);
      v31 = v24;
      v30 = v27;
      if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v30) )
      {
        if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64)&v36,
                    *((_QWORD *)this + 13)) >= 0
          && *((_QWORD *)this + 13) )
        {
          do
          {
            v40 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 12) + 8 * v25);
            Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef((__int64 *)&v40);
            AddEntryToArray(&v36, &v40);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v40);
            ++v25;
          }
          while ( v25 < *((_QWORD *)this + 13) );
        }
        if ( !ReleaseMutex(v24) )
        {
          v28 = GetLastError();
          if ( v28 > 0 )
            v28 = (unsigned __int16)v28 | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28);
          __debugbreak();
        }
        v25 = v37;
        v26 = v36;
      }
      if ( v25 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v26 + 8 * v3) + 104LL))(*(_QWORD *)(v26 + 8 * v3));
          ++v3;
        }
        while ( v3 < v25 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v36);
    }
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v32);
  return (unsigned int)v7;
}
