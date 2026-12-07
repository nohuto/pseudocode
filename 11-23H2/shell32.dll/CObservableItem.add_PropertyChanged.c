/*
 * XREFs of ?add_PropertyChanged@CObservableItem@@UEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 */

__int64 __fastcall CObservableItem::add_PropertyChanged(
        CObservableItem *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  if ( a2 )
  {
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (__int64)this + 184,
             a2,
             (__int64)a2->lpVtbl[1].QueryInterface,
             a3);
  }
  else
  {
    return 2147942487LL;
  }
}
