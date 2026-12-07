/*
 * XREFs of ?add_VectorChanged@CObservableItemCollection@@UEAAJPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 */

__int64 __fastcall CObservableItemCollection::add_VectorChanged(
        CObservableItemCollection *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  if ( a2 )
  {
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (__int64)this + 176,
             a2,
             (__int64)a2->lpVtbl[1].QueryInterface,
             a3);
  }
  else
  {
    return 2147942487LL;
  }
}
