/*
 * XREFs of ??0CProjectionContext@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectionContext@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??0IProjectionContext@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CProjectionContext *__fastcall CProjectionContext::CProjectionContext(CProjectionContext *this)
{
  IProjectionContext::IProjectionContext(this);
  Microsoft::WRL::FtmBase::FtmBase((CProjectionContext *)((char *)this + 8));
  *((_DWORD *)this + 11) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectionContext,Microsoft::WRL::FtmBase>::`vftable'{for `IProjectionContext'};
  *((_QWORD *)this + 1) = &CProjectionContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CProjectionContext::`vftable'{for `IProjectionContext'};
  *((_QWORD *)this + 1) = &CProjectionContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return this;
}
