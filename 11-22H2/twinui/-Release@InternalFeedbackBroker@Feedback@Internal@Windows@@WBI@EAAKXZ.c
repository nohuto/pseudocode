/*
 * XREFs of ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ @ 0x1800E80E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::Release(__int64 a1)
{
  return wil::details::BufferOverBlob::Release((wil::details::BufferOverBlob *)(a1 - 24));
}
