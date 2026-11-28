/*
 * XREFs of ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x1805EFC30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x1805EFD90 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x1805EFF34 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1805EFFA8 (McTemplateU0zq_EventWriteTransfer.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::ReloadSyncStatus(LPCITEMIDLIST *this)
{
  int v2; // esi
  __int64 *v3; // rbx
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, __int64, __int64 *); // rdi
  __int64 v6; // rcx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, __int64, __int64 *); // rdi
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  v2 = Windows::Shell::SyncStatus::CCacheEntry::Reset((Windows::Shell::SyncStatus::CCacheEntry *)this);
  if ( v2 < 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    {
      v10 = 0LL;
      v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                         (__int64)&v10,
                         &v14);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v3);
      if ( SHCreateItemFromIDList(this[5], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v3) >= 0 )
      {
        v4 = v10;
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        v5 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        if ( v5(v4, 2147844096LL, &v11) >= 0
          || (v7 = v10,
              v8 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 40LL),
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11),
              v12 = -1LL,
              v13 = -1LL,
              v8(v7, 2147647488LL, &v11) >= 0) )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
            McTemplateU0zq_EventWriteTransfer(
              v6,
              &Shell32_SyncIntegration_SyncStatusProvider_SyncReloadFail,
              v11,
              (unsigned int)v2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v11);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
  }
  else
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange((Windows::Shell::SyncStatus::CCacheEntry *)this);
  }
  return (unsigned int)v2;
}
