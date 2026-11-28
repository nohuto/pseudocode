/*
 * XREFs of ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1803DD3CC
 * Callers:
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1800EE108 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DD30C (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::_GetDisplayRect(IUnknown **this, struct tagRECT *a2)
{
  HRESULT v4; // ebx
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, __int64 *, GUID *, GUID *, __int64 *); // rdi
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  if ( v4 >= 0 )
  {
    v5 = ppvOut;
    v10 = 0LL;
    v6 = *(__int64 (__fastcall **)(void *, __int64 *, GUID *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 96LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v8);
    v4 = v6(v5, &v10, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v8);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v8 + 72LL))(v8, a2);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
