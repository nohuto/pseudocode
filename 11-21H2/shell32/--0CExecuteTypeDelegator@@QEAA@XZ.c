/*
 * XREFs of ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x18046B04C
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteTypeDelegator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18046AFBC (--$MakeAndInitialize@VCExecuteTypeDelegator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x18000E3F0 (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CExecuteTypeDelegator *__fastcall CExecuteTypeDelegator::CExecuteTypeDelegator(CExecuteTypeDelegator *this)
{
  __int64 v2; // rcx

  CWRLExecuteCommandBase::CWRLExecuteCommandBase(this);
  *(_DWORD *)(v2 + 140) = 1;
  *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v2 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(v2 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v2 + 24) = &CExecuteTypeDelegator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_QWORD *)(v2 + 128) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CExecuteTypeDelegator::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CExecuteTypeDelegator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_QWORD *)this + 16) = &CExecuteTypeDelegator::`vftable';
  return this;
}
