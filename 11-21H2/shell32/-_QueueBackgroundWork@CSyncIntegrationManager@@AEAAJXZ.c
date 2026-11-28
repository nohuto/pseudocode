/*
 * XREFs of ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180044CBC
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180044640 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x1805EF0C0 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x1800451D0 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___ @ 0x180045EF8 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z @ 0x18007E3E8 (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_QueueBackgroundWork(CSyncIntegrationManager *this)
{
  void *v1; // r14
  char v3; // bl
  int v4; // esi
  DWORD v5; // eax
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // r14
  DWORD v10; // eax
  __int64 v11; // rdx
  signed int LastError; // eax
  int v14; // edx
  unsigned int v15; // r8d
  signed int v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  DWORD v19; // [rsp+20h] [rbp-10h] BYREF
  void *v20; // [rsp+28h] [rbp-8h]
  __int64 v21; // [rsp+50h] [rbp+20h] BYREF
  char v22; // [rsp+58h] [rbp+28h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  v3 = 0;
  v4 = 0;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v20 = v1;
  v19 = v5;
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v19) )
  {
    if ( !*((_BYTE *)this + 160) )
    {
      v3 = 1;
      *((_BYTE *)this + 160) = 1;
    }
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v14, v15);
      __debugbreak();
    }
    if ( v3 )
    {
      v21 = 0LL;
      v6 = *(__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v21, &v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
      v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___(v8, v7, v6);
      if ( v4 >= 0 )
      {
        v9 = (void *)*((_QWORD *)this + 22);
        v10 = WaitForSingleObjectEx(v9, 0x1F4u, 0);
        v20 = v9;
        v19 = v10;
        if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v19) )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 19);
          v11 = v21;
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::Attach((char *)this + 152, v11);
          if ( !ReleaseMutex(v9) )
          {
            v16 = GetLastError();
            if ( v16 > 0 )
              v16 = (unsigned __int16)v16 | 0x80070000;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, v18);
            __debugbreak();
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    }
  }
  return (unsigned int)v4;
}
