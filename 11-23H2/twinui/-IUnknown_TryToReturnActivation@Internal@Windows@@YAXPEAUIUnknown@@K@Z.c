/*
 * XREFs of ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x18024CD58
 * Callers:
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18024E2DC (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801725C4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173508 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4832b4d1665146efa32a4ac58052b304___ @ 0x18024B6F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_4832b4d1665146efa32a4ac58052b304___.c)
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
    Windows::Internal::ComTaskPool::QueueTask__lambda_4832b4d1665146efa32a4ac58052b304___(v7, v6, UniqueContext, &v8);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v10);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
