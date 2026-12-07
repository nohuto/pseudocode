/*
 * XREFs of ?Release@CObservableObjectFactory@@UEAAKXZ
 * Callers:
 *     ?Release@CObservableObjectFactory@@W7EAAKXZ
 *     ?Release@CObservableObjectFactory@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
