/*
 * XREFs of ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1801466B0
 * Callers:
 *     ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180146670 (-ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180147EB0 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        CallerIdentity *a4,
        unsigned __int16 *a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, struct IInspectable **),
        struct IInspectable *a7)
{
  struct IInspectable *v9; // r14
  int v10; // ebx
  __int64 (__fastcall *v11)(_QWORD, GUID *, struct IInspectable **); // rbx
  struct IInspectableVtbl *v12; // rcx

  v9 = a7;
  a7->lpVtbl = 0LL;
  *(_OWORD *)(a1 + 100) = *a3;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 160) + 24LL))(
          *(_QWORD *)(a1 + 160),
          a1 + 100,
          *(_QWORD *)(a1 + 120));
  if ( v10 >= 0 )
  {
    a7 = 0LL;
    v11 = **a6;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&a7);
    v10 = v11(a6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &a7);
    if ( v10 >= 0 )
    {
      v10 = CHostedApplicationActivationManager::_EnsureApplicationActivated(
              (CHostedApplicationActivationManager *)(a1 - 40),
              a4,
              a5,
              a7);
      if ( v10 >= 0 )
      {
        v12 = *(struct IInspectableVtbl **)(a1 + 160);
        if ( v12 )
        {
          (*((void (__fastcall **)(struct IInspectableVtbl *))v12->QueryInterface + 1))(v12);
          v12 = *(struct IInspectableVtbl **)(a1 + 160);
        }
        v9->lpVtbl = v12;
        v10 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&a7);
  }
  return (unsigned int)v10;
}
