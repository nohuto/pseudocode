/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C8FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,0>::ActivateInstance(
        __int64 a1,
        _QWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,IInspectable,>(a2);
}
