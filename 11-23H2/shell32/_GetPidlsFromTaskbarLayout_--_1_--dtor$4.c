/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::dtor$4 @ 0x180188DC3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPidlsFromTaskbarLayout_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::~Iterator(a2 + 176);
}
