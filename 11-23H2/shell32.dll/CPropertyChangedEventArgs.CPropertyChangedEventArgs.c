/*
 * XREFs of ??0CPropertyChangedEventArgs@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAY00$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAY00$$CBG@Z
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@$$QEAPEBG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CPropertyChangedEventArgs *__fastcall CPropertyChangedEventArgs::CPropertyChangedEventArgs(
        CPropertyChangedEventArgs *this)
{
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::`vftable'{for `Windows::UI::Xaml::Data::IPropertyChangedEventArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CPropertyChangedEventArgs::`vftable'{for `Windows::UI::Xaml::Data::IPropertyChangedEventArgs'};
  *((_QWORD *)this + 1) = &CPropertyChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 4) = 0LL;
  return this;
}
