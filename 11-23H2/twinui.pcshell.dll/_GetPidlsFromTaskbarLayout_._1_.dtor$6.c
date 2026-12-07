/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIPinnedList@@@winrt@@QEAA@XZ
 */

__int64 __fastcall GetPidlsFromTaskbarLayout_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<IPinnedList>::~com_ptr<IPinnedList>((__int64 *)(a2 + 72));
}
