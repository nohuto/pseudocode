/*
 * XREFs of ??0CPostBootReminder@@QEAA@XZ @ 0x1800DA690
 * Callers:
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1800DA624 (--$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CPostBootReminder *__fastcall CPostBootReminder::CPostBootReminder(CPostBootReminder *this)
{
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>::`vftable'{for `IShellServiceObject'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryContinue>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CPostBootReminder::`vftable';
  *((_QWORD *)this + 1) = &CPostBootReminder::`vftable'{for `IShellServiceObject'};
  *((_QWORD *)this + 2) = &CPostBootReminder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryContinue>'};
  *((_BYTE *)this + 552) = 0;
  return this;
}
