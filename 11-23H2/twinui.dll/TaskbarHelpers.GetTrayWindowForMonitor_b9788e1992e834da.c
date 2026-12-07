/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?ContinueSwipe@CTaskbarInvoker@@UEAAJIUtagPOINT@@@Z
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall TaskbarHelpers::GetTrayWindowForMonitor(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  HWND TrayWindowForMonitor; // rbx
  void *v5; // rcx
  HMONITOR v6; // rdx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  TaskbarHelpers *v9; // [rsp+40h] [rbp+18h] BYREF

  TrayWindowForMonitor = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppvOut);
  v5 = ppvOut;
  if ( ppvOut
    || (Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut),
        IUnknown_QueryService(
          punk,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &ppvOut),
        (v5 = ppvOut) != 0LL) )
  {
    if ( (*(int (__fastcall **)(void *, TaskbarHelpers **))(*(_QWORD *)v5 + 40LL))(v5, &v9) >= 0 )
    {
      TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v9, v6);
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return TrayWindowForMonitor;
}
