/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::dtor$5 @ 0x180152EB6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPidlsFromTaskbarLayout_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::~Iterator(a2 + 232);
}
