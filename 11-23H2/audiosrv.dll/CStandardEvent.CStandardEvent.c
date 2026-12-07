/*
 * XREFs of ??0CStandardEvent@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCStandardEvent@@UICrossProcessEvent@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessEvent@@$$QEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CStandardEvent *__fastcall CStandardEvent::CStandardEvent(CStandardEvent *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICrossProcessEvent>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CStandardEvent::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
