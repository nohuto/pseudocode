/*
 * XREFs of ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ
 * Callers:
 *     ??$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTypeAheadSearchHistoryProvider@@@12@XZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CTypeAheadSearchHistoryProvider *__fastcall CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(
        CTypeAheadSearchHistoryProvider *this)
{
  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITypeAheadSearchHistoryProviderTest>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CTypeAheadSearchHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &CTypeAheadSearchHistoryProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITypeAheadSearchHistoryProviderTest>'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
