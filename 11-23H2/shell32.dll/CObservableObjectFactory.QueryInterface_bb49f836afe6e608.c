/*
 * XREFs of ?QueryInterface@CObservableObjectFactory@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CObservableObjectFactory::QueryInterface(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
