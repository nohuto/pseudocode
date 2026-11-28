/*
 * XREFs of ?Release@CObservableProperty@@UEAAKXZ @ 0x180456670
 * Callers:
 *     ?Release@CObservableProperty@@W7EAAKXZ @ 0x1801451C0 (-Release@CObservableProperty@@W7EAAKXZ.c)
 *     ?Release@CObservableProperty@@WBA@EAAKXZ @ 0x1801451E0 (-Release@CObservableProperty@@WBA@EAAKXZ.c)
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
