/*
 * XREFs of ??0DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@QEAA@XZ @ 0x180042B14
 * Callers:
 *     ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x18004292C (--$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdM.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180042BB4 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *__fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::DynamicProgIdManagerWrapper(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::FtmBase::FtmBase((DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *)((char *)this + 16));
  *((_QWORD *)this + 7) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *v2 = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *v2 = &DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
