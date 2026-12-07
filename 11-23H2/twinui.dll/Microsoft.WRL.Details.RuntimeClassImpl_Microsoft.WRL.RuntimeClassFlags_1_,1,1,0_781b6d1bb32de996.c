/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::AddRef(
        __int64 a1)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::AddRef((Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 40));
}
