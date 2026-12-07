/*
 * XREFs of ??1ForegroundStaging@@QEAA@XZ
 * Callers:
 *     ??1CMultitaskingViewManager@@UEAA@XZ
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ
 *     _CMultitaskingViewManager::CMultitaskingViewManager_::_1_::dtor$29
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ForegroundStaging::~ForegroundStaging(ForegroundStaging *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this);
}
