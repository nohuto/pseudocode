/*
 * XREFs of ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180214C54
 * Callers:
 *     ?OnViewDestroying@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802156E0 (-OnViewDestroying@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x180236F4C (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800A4138 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___ @ 0x180213F48 (Windows--Internal--ComTaskPool--QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::IUnknown_TryToReturnActivation(
        int (__fastcall ***this)(Windows::Internal *, GUID *, __int64 *),
        struct IUnknown *a2)
{
  int (__fastcall *v3)(Windows::Internal *, GUID *, __int64 *); // rbx
  __int64 v4; // rcx
  unsigned int UniqueContext; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  _QWORD Parameter[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0);
  v10 = 0LL;
  v3 = **this;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v10);
  if ( v3((Windows::Internal *)this, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v10) >= 0 )
  {
    *(_QWORD *)&v8 = v10;
    DWORD2(v8) = 0;
    UniqueContext = SHTaskPoolGetUniqueContext(v4);
    Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___(v7, v6, UniqueContext, &v8);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v10);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
