/*
 * XREFs of ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccessibilityDock::DisplaySettingsChange(__int64 a1, IUnknown *a2, char a3)
{
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  int v7; // [rsp+50h] [rbp+20h] BYREF
  struct IUnknown *v8; // [rsp+58h] [rbp+28h] BYREF

  if ( (a3 & 0x40) != 0 )
  {
    v8 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v7) >= 0 && v7 )
    {
      ppvOut[0] = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)ppvOut);
      if ( IUnknown_QueryService(
             a2,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v8);
        IUnknown_QueryService(
          (IUnknown *)ppvOut[0],
          (const GUID *const)&SID_ImmersiveLayout,
          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
          (void **)&v8);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)ppvOut);
    }
    if ( !(unsigned int)SHIsSameObject(v8, *(struct IUnknown **)(a1 + 88)) )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88));
        *(_DWORD *)(a1 + 96) = 0;
      }
      Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=((__int64 *)(a1 + 88), (__int64 *)&v8);
    }
    CAccessibilityDock::_ForceUndock(a1 - 96, 1);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v8);
  }
  return 0LL;
}
