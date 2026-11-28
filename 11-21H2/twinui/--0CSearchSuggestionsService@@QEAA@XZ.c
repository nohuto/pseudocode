/*
 * XREFs of ??0CSearchSuggestionsService@@QEAA@XZ @ 0x18003ECDC
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003E958 (--$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001D108 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

CSearchSuggestionsService *__fastcall CSearchSuggestionsService::CSearchSuggestionsService(
        CSearchSuggestionsService *this)
{
  _QWORD *v2; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  *(_QWORD *)this = &CWRLObjectWithSite::`vftable';
  v2 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 2) = 0LL;
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((CSearchSuggestionsService *)((char *)this + 24));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::`vftable';
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)this = &CSearchSuggestionsService::`vftable';
  *v2 = &CSearchSuggestionsService::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CSearchSuggestionsService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  return this;
}
