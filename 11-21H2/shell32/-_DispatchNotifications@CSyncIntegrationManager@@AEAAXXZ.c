/*
 * XREFs of ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x180045F90
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180046290 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     _AddEntryToArray @ 0x180039330 (_AddEntryToArray.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18003C0EC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x1800451D0 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CSyncIntegrationManager::_DispatchNotifications(CSyncIntegrationManager *this)
{
  void *v2; // r12
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  DWORD v5; // eax
  __int64 *v6; // rbx
  __int64 *v7; // r14
  _QWORD *v8; // rbx
  signed int LastError; // eax
  int v10; // edx
  unsigned int v11; // r8d
  DWORD v12; // [rsp+20h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-28h]
  _QWORD *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]

  while ( 1 )
  {
    v2 = (void *)*((_QWORD *)this + 22);
    v3 = 0LL;
    v16 = 0LL;
    v4 = 0LL;
    v17 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v13 = v2;
    v12 = v5;
    if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v12) )
    {
      v6 = (__int64 *)*((_QWORD *)this + 12);
      v7 = &v6[*((_QWORD *)this + 13)];
      if ( v6 != v7 )
      {
        do
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v6 + 176LL))(*v6) )
            AddEntryToArray(&v14, v6);
          ++v6;
        }
        while ( v6 != v7 );
        v3 = v15;
        v4 = v14;
      }
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v10, v11);
        JUMPOUT(0x1801CA64CLL);
      }
      v13 = 0LL;
    }
    if ( !v3 )
      break;
    v8 = &v4[v3];
    while ( v4 != v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 168LL))(*v4);
      ++v4;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v14);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v14);
}
