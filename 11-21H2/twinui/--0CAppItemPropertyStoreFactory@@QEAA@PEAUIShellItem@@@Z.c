/*
 * XREFs of ??0CAppItemPropertyStoreFactory@@QEAA@PEAUIShellItem@@@Z @ 0x1802FB6EC
 * Callers:
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1802FB224 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CAppItemPropertyStoreFactory *__fastcall CAppItemPropertyStoreFactory::CAppItemPropertyStoreFactory(
        CAppItemPropertyStoreFactory *this,
        struct IShellItem *a2)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStoreFactory>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CAppItemPropertyStoreFactory::`vftable';
  *((_QWORD *)this + 2) = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 2);
  return this;
}
