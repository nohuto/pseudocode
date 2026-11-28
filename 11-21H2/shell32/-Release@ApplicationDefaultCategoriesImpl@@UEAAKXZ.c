/*
 * XREFs of ?Release@ApplicationDefaultCategoriesImpl@@UEAAKXZ @ 0x180336A00
 * Callers:
 *     ?Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x18013C640 (-Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 *     ?Release@ApplicationDefaultCategoriesImpl@@WBA@EAAKXZ @ 0x18013C660 (-Release@ApplicationDefaultCategoriesImpl@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApplicationDefaultCategoriesImpl::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
