/*
 * XREFs of ?Release@ContactCardExperienceContractRedirector@@UEAAKXZ @ 0x1801E2920
 * Callers:
 *     ?Release@ContactCardExperienceContractRedirector@@W7EAAKXZ @ 0x1800E1290 (-Release@ContactCardExperienceContractRedirector@@W7EAAKXZ.c)
 *     ?Release@ContactCardExperienceContractRedirector@@WCI@EAAKXZ @ 0x1800E12B0 (-Release@ContactCardExperienceContractRedirector@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
