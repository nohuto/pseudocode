/*
 * XREFs of ??0CQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x18046CB78
 * Callers:
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x18046C74C (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     ??$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18046C944 (--$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CQueryWithLinguisticAlternatives *__fastcall CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives(
        CQueryWithLinguisticAlternatives *this)
{
  *((_QWORD *)this + 1) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::`vftable'{for `IQueryWithLinguisticAlternatives'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDetachableAlternatives>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CQueryWithLinguisticAlternatives::`vftable'{for `IQueryWithLinguisticAlternatives'};
  *((_QWORD *)this + 1) = &CQueryWithLinguisticAlternatives::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDetachableAlternatives>'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
