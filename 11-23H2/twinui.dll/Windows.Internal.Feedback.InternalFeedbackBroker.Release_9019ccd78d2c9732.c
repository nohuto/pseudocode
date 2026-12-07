/*
 * XREFs of ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@BufferOverBlob@details@wil@@UEAAKXZ
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::Release(__int64 a1)
{
  return wil::details::BufferOverBlob::Release(a1 - 24);
}
