/*
 * XREFs of ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x18069D480
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180274E1C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180652E9C (-InternalAddRef@-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEB.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18069CE4C (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _AddEntryToArray @ 0x18069D9A0 (_AddEntryToArray.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18069EBC4 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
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
  struct ISyncStatusCacheEntry *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a2;
  v3 = -2147467259;
  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef((__int64 *)&v9);
  v4 = (void *)*((_QWORD *)this + 21);
  v8 = v4;
  v7 = WaitForSingleObjectEx(v4, 0x1F4u, 0);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v7) )
  {
    v3 = AddEntryToArray((char *)this + 88, &v9);
    if ( !ReleaseMutex(v4) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v9);
  if ( v3 >= 0 )
    return (unsigned int)CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
  return (unsigned int)v3;
}
