/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable_::_1_::dtor$0 @ 0x18034F7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 112);
}
