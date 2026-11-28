/*
 * XREFs of ?AddRef@ApplicationDefaultCategoriesImpl@@UEAAKXZ @ 0x180336750
 * Callers:
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x18013C4E0 (-AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@WBA@EAAKXZ @ 0x18013C500 (-AddRef@ApplicationDefaultCategoriesImpl@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApplicationDefaultCategoriesImpl::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
