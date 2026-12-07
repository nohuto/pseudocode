/*
 * XREFs of ??0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@456@AEAI@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionVectorChangedEventArgs@@$$QEAW4CollectionChange@Collections@Foundation@Windows@@AEAI@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionVectorChangedEventArgs@@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CObservableItemCollectionVectorChangedEventArgs *__fastcall CObservableItemCollectionVectorChangedEventArgs::CObservableItemCollectionVectorChangedEventArgs(
        CObservableItemCollectionVectorChangedEventArgs *this)
{
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IVectorChangedEventArgs>::`vftable'{for `Windows::Foundation::Collections::IVectorChangedEventArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IVectorChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CObservableItemCollectionVectorChangedEventArgs::`vftable'{for `Windows::Foundation::Collections::IVectorChangedEventArgs'};
  *((_QWORD *)this + 1) = &CObservableItemCollectionVectorChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  return this;
}
