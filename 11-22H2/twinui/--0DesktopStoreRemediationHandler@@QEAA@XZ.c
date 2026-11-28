/*
 * XREFs of ??0DesktopStoreRemediationHandler@@QEAA@XZ @ 0x180161A6C
 * Callers:
 *     ??$MakeAndInitialize@VDesktopStoreRemediationHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801612A4 (--$MakeAndInitialize@VDesktopStoreRemediationHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
DesktopStoreRemediationHandler *__fastcall DesktopStoreRemediationHandler::DesktopStoreRemediationHandler(
        DesktopStoreRemediationHandler *this)
{
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppActivationFailedHandler,IAppActivationFailedHandler2,IAppActivationFailedHandler3>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppActivationFailedHandler,IAppActivationFailedHandler2,IAppActivationFailedHandler3>::`vftable'{for `IAppActivationFailedHandler2'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppActivationFailedHandler,IAppActivationFailedHandler2,IAppActivationFailedHandler3>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppActivationFailedHandler3>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &DesktopStoreRemediationHandler::`vftable';
  *((_QWORD *)this + 1) = &DesktopStoreRemediationHandler::`vftable'{for `IAppActivationFailedHandler2'};
  *((_QWORD *)this + 2) = &DesktopStoreRemediationHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppActivationFailedHandler3>'};
  return this;
}
