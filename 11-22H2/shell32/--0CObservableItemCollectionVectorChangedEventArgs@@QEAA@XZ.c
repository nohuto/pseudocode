/*
 * XREFs of ??0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ @ 0x1804D7D74
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@456@AEAI@Z @ 0x1804D6630 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionVectorChangedEventArgs@@$$QEAW4CollectionChange@Collections@Foundation@Windows@@AEAI@Z @ 0x1804D66E8 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Col.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionVectorChangedEventArgs@@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1804D67DC (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1804D67DC.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CObservableItemCollectionVectorChangedEventArgs *__fastcall CObservableItemCollectionVectorChangedEventArgs::CObservableItemCollectionVectorChangedEventArgs(
        CObservableItemCollectionVectorChangedEventArgs *this)
{
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IVectorChangedEventArgs>::`vftable'{for `Windows::Foundation::Collections::IVectorChangedEventArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IVectorChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CObservableItemCollectionVectorChangedEventArgs::`vftable'{for `Windows::Foundation::Collections::IVectorChangedEventArgs'};
  *((_QWORD *)this + 1) = &CObservableItemCollectionVectorChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  return this;
}
