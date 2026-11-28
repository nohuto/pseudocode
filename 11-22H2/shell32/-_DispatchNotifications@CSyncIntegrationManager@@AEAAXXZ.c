/*
 * XREFs of ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x18069E2D0
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18069D330 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180274E1C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18069CE4C (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18069D5CC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     _AddEntryToArray @ 0x18069D9A0 (_AddEntryToArray.c)
 */

void __fastcall CSyncIntegrationManager::_DispatchNotifications(CSyncIntegrationManager *this)
{
  void *v2; // r12
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  DWORD v5; // eax
  __int64 (__fastcall ****v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****v7)(_QWORD, GUID *, __int64 *); // r14
  _QWORD *v8; // rbx
  signed int LastError; // eax
  DWORD v10; // [rsp+20h] [rbp-30h] BYREF
  void *v11; // [rsp+28h] [rbp-28h]
  _QWORD *v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]

  while ( 1 )
  {
    v2 = (void *)*((_QWORD *)this + 22);
    v3 = 0LL;
    v14 = 0LL;
    v4 = 0LL;
    v15 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v5 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v11 = v2;
    v10 = v5;
    if ( !Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v10) )
      break;
    v6 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
    v7 = &v6[*((_QWORD *)this + 13)];
    if ( v6 != v7 )
    {
      do
      {
        if ( ((unsigned __int8 (__fastcall *)(_QWORD))(**v6)[22])(*v6) )
          AddEntryToArray(&v12, v6);
        ++v6;
      }
      while ( v6 != v7 );
      v3 = v13;
      v4 = v12;
    }
    if ( !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
    v11 = 0LL;
    if ( !v3 )
      break;
    v8 = &v4[v3];
    while ( v4 != v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 168LL))(*v4);
      ++v4;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v12);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v12);
}
