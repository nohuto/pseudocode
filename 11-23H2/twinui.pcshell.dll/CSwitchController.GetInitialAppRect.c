/*
 * XREFs of ?GetInitialAppRect@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEBGW4ACTIVATION_MONITOR_PREFERENCE@@PEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchController::GetInitialAppRect(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        int a4,
        LPRECT lprc)
{
  __int64 *AddressOf; // rax
  int MonitorForAppSwitchWithPreference; // ebx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  SetRectEmpty(lprc);
  v12 = 0LL;
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf(&v12);
  MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                        (__int64 (__fastcall ****)(CallerIdentity *, GUID *, __int64 *))(a1 - 88),
                                        a2,
                                        a4,
                                        a3,
                                        (struct IImmersiveMonitor **)AddressOf);
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    MonitorForAppSwitchWithPreference = (*(__int64 (__fastcall **)(__int64, LPRECT))(*(_QWORD *)v12 + 88LL))(v12, lprc);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
