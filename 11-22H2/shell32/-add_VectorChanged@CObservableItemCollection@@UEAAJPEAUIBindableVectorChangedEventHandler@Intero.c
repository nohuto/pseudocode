/*
 * XREFs of ?add_VectorChanged@CObservableItemCollection@@UEAAJPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1804E3000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::add_VectorChanged(
        CObservableItemCollection *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (__int64)this + 176,
             a2,
             a2->lpVtbl[1].QueryInterface,
             a3);
  else
    return 2147942487LL;
}
