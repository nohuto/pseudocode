/*
 * XREFs of ??0CreateObjectTaskDelegate@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCreateObjectTaskDelegate@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CreateObjectTaskDelegate *__fastcall CreateObjectTaskDelegate::CreateObjectTaskDelegate(CreateObjectTaskDelegate *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaskHandler>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CreateObjectTaskDelegate::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
