/*
 * XREFs of ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1801652AC
 * Callers:
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x180164234 (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActiva.c)
 * Callees:
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x1800989B4 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CActivationErrorPopupHost *__fastcall CActivationErrorPopupHost::CActivationErrorPopupHost(
        CActivationErrorPopupHost *this)
{
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(this);
  *((_DWORD *)this + 7) = 1;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CActivationErrorPopupHost::`vftable'{for `CSTARequiringThreadRefTaker'};
  *((_QWORD *)this + 2) = &CActivationErrorPopupHost::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup>'};
  return this;
}
