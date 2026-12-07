/*
 * XREFs of _CSerialWorkQueue::QueueWaitItemInternal_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@std@@QEAA@XZ
 */

void __fastcall CSerialWorkQueue::QueueWaitItemInternal_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_ptr<_WaitTask>::~unique_ptr<_WaitTask>((PTP_WAIT **)(a2 + 176));
}
