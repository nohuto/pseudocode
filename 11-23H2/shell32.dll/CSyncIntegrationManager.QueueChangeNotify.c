/*
 * XREFs of ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     _AddEntryToArray
 */

__int64 __fastcall CSyncIntegrationManager::QueueChangeNotify(
        CSyncIntegrationManager *this,
        struct ISyncStatusCacheEntry *a2)
{
  int v3; // ebx
  void *v4; // rsi
  signed int LastError; // eax
  DWORD v7; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+28h] [rbp-10h]
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+8h] BYREF

  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  v3 = -2147467259;
  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef((__int64 *)&v9);
  v4 = (void *)*((_QWORD *)this + 21);
  v8 = v4;
  v7 = WaitForSingleObjectEx(v4, 0x1F4u, 0);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v7) )
  {
    v3 = AddEntryToArray((_QWORD *)this + 11, &v9);
    if ( !ReleaseMutex(v4) )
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
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v9);
  if ( v3 >= 0 )
  {
    return (unsigned int)CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
  }
  return (unsigned int)v3;
}
