/*
 * XREFs of ?OnSingletonDeinit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonDeinit(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  _RTL_CRITICAL_SECTION *dwindex; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 272) )
  {
    SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
      (__int64)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
      (RTL_SRWLOCK *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  }
  if ( *((_QWORD *)this + 36) )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 36, (LPDWORD)&dwindex);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this + 280);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 72LL))(*((_QWORD *)this + 25));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  dwindex = (_RTL_CRITICAL_SECTION *)((char *)this + 232);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&dwindex);
}
