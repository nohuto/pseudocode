/*
 * XREFs of ?Release@CObservableItemCollection@@UEAAKXZ @ 0x1804DDD40
 * Callers:
 *     ?Release@CObservableItemCollection@@W7EAAKXZ @ 0x18017A960 (-Release@CObservableItemCollection@@W7EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WBA@EAAKXZ @ 0x18017A980 (-Release@CObservableItemCollection@@WBA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WBI@EAAKXZ @ 0x18017A9A0 (-Release@CObservableItemCollection@@WBI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WCA@EAAKXZ @ 0x18017A9C0 (-Release@CObservableItemCollection@@WCA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WCI@EAAKXZ @ 0x18017A9E0 (-Release@CObservableItemCollection@@WCI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WDA@EAAKXZ @ 0x18017AA00 (-Release@CObservableItemCollection@@WDA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WDI@EAAKXZ @ 0x18017AA20 (-Release@CObservableItemCollection@@WDI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WEA@EAAKXZ @ 0x18017AA40 (-Release@CObservableItemCollection@@WEA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WEI@EAAKXZ @ 0x18017AA60 (-Release@CObservableItemCollection@@WEI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WFA@EAAKXZ @ 0x18017AA80 (-Release@CObservableItemCollection@@WFA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WFI@EAAKXZ @ 0x18017AAA0 (-Release@CObservableItemCollection@@WFI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WGA@EAAKXZ @ 0x18017AAC0 (-Release@CObservableItemCollection@@WGA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WGI@EAAKXZ @ 0x18017AAE0 (-Release@CObservableItemCollection@@WGI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WHA@EAAKXZ @ 0x18017AB00 (-Release@CObservableItemCollection@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItemCollection::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Interop::IBindableVector,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::Release(
           this,
           a2);
}
