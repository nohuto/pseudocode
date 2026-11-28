/*
 * XREFs of ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180218728
 * Callers:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180219748 (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z @ 0x1802173B4 (--4-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveLauncher *a3,
        bool *a4)
{
  HRESULT Service; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, struct IUnknown **); // rdi
  struct IUnknown *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown *v13; // [rsp+78h] [rbp+48h] BYREF

  *(_BYTE *)a3 = 0;
  ppvOut = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::operator=((__int64 *)&ppvOut, (__int64)a2);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
    Service = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                &ppvOut);
    if ( Service < 0 )
      goto LABEL_12;
  }
  Service = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &v11);
  if ( Service >= 0 && v11 )
  {
    v10[0] = 0LL;
    v7 = ppvOut;
    v8 = *(__int64 (__fastcall **)(void *, struct IUnknown **))(*(_QWORD *)ppvOut + 88LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v10);
    Service = v8(v7, v10);
    if ( Service >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
      Service = IUnknown_QueryService(
                  punk,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (void **)&v13);
      if ( Service >= 0 )
        *(_BYTE *)a3 = (unsigned int)SHIsSameObject(v10[0], v13) != 0;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v10);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
