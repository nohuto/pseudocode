/*
 * XREFs of ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ @ 0x1800E80A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::Release(__int64 a1)
{
  return wil::details::BufferOverBlob::Release((wil::details::BufferOverBlob *)(a1 - 8));
}
