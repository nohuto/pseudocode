/*
 * XREFs of ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1800648B4
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x18012FCE0 (-unhandled_exception@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Wi.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$4 @ 0x180241A79 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$4.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::current_exception(void *a1)
{
  __ExceptionPtrCreate(a1);
  __ExceptionPtrCurrentException(a1);
  return a1;
}
