/*
 * XREFs of ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAXPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 */

void __fastcall CSyncIntegrationManager::PerformBackgroundTasks(CSyncIntegrationManager *this)
{
  void *v1; // rdi
  __int64 v3; // rdx
  signed int LastError; // eax
  DWORD v5; // [rsp+20h] [rbp-18h] BYREF
  void *v6; // [rsp+28h] [rbp-10h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 21);
  v7 = 0LL;
  v6 = v1;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v5) )
  {
    v3 = *((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(&v7, v3);
    *((_BYTE *)this + 152) = 0;
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
  }
  CSyncIntegrationManager::_UpdateItems((CSyncIntegrationManager *)((char *)this - 8));
  CSyncIntegrationManager::_DispatchNotifications((CSyncIntegrationManager *)((char *)this - 8));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
}
