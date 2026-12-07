/*
 * XREFs of ??0CPickerControllerInProcServer@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CPickerControllerInProcServer *__fastcall CPickerControllerInProcServer::CPickerControllerInProcServer(
        CPickerControllerInProcServer *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPickerController>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CPickerControllerInProcServer::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
