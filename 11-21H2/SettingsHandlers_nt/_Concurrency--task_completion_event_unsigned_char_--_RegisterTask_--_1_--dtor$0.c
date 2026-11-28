/*
 * XREFs of _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x180241A67
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>((_Mtx_t *)(a2 + 64));
}
