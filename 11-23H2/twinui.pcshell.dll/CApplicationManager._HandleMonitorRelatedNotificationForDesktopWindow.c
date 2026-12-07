/*
 * XREFs of ?_HandleMonitorRelatedNotificationForDesktopWindow@CApplicationManager@@AEAAXPEAUHWND__@@0_NW4ZBID@@@Z
 * Callers:
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 * Callees:
 *     ?_MonitorFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::_HandleMonitorRelatedNotificationForDesktopWindow(
        CApplicationManager *a1,
        HWND a2,
        HWND a3,
        char a4,
        unsigned int a5)
{
  __int64 *AddressOf; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  char v12; // al
  int v13; // r8d
  struct IImmersiveMonitor *v15[3]; // [rsp+40h] [rbp-18h] BYREF

  v15[0] = 0LL;
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)v15);
  CApplicationManager::_MonitorFromWindow(a1, a3, (struct IImmersiveMonitor **)AddressOf);
  v10 = (__int64 *)*((_QWORD *)a1 + 67);
  v11 = *v10;
  if ( a4 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64 *, HWND, _QWORD, _QWORD, struct IImmersiveMonitor *, _DWORD, _DWORD))(v11 + 24))(
            v10,
            a2,
            a5,
            0LL,
            v15[0],
            0,
            0);
    v13 = 3;
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IImmersiveMonitor *))(v11 + 32))(v10, a2, v15[0]);
    v13 = 2;
  }
  if ( v12 && v15[0] )
  {
    CApplicationManager::_TryPresentDesktopExperience(a1, a2, v13, v15[0]);
  }
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v15);
}
