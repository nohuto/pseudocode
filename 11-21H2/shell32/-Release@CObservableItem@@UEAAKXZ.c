/*
 * XREFs of ?Release@CObservableItem@@UEAAKXZ @ 0x180456630
 * Callers:
 *     ?Release@CObservableItem@@W7EAAKXZ @ 0x180144E00 (-Release@CObservableItem@@W7EAAKXZ.c)
 *     ?Release@CObservableItem@@WBA@EAAKXZ @ 0x180144E20 (-Release@CObservableItem@@WBA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WBI@EAAKXZ @ 0x180144E40 (-Release@CObservableItem@@WBI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WCA@EAAKXZ @ 0x180144E60 (-Release@CObservableItem@@WCA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WCI@EAAKXZ @ 0x180144E80 (-Release@CObservableItem@@WCI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WDA@EAAKXZ @ 0x180144EA0 (-Release@CObservableItem@@WDA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WDI@EAAKXZ @ 0x180144EC0 (-Release@CObservableItem@@WDI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WEA@EAAKXZ @ 0x180144EE0 (-Release@CObservableItem@@WEA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WEI@EAAKXZ @ 0x180144F00 (-Release@CObservableItem@@WEI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WFA@EAAKXZ @ 0x180144F20 (-Release@CObservableItem@@WFA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WFI@EAAKXZ @ 0x180144F40 (-Release@CObservableItem@@WFI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WGA@EAAKXZ @ 0x180144F60 (-Release@CObservableItem@@WGA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WHA@EAAKXZ @ 0x180144F80 (-Release@CObservableItem@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItem::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectWithItem,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::Release(
           this,
           a2);
}
