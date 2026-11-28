/*
 * XREFs of ?Release@CObservableProperty@@UEAAKXZ @ 0x1804DE400
 * Callers:
 *     ?Release@CObservableProperty@@W7EAAKXZ @ 0x18017A630 (-Release@CObservableProperty@@W7EAAKXZ.c)
 *     ?Release@CObservableProperty@@WBA@EAAKXZ @ 0x18017A650 (-Release@CObservableProperty@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableProperty::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::Release(
           this,
           a2);
}
