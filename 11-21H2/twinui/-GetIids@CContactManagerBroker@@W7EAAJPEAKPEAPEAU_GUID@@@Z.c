/*
 * XREFs of ?GetIids@CContactManagerBroker@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800C4D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactManagerBroker::GetIids(__int64 a1)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(a1 - 8);
}
