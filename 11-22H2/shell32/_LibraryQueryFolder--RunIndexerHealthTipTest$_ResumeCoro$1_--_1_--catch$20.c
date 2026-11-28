/*
 * XREFs of _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::catch$20 @ 0x1801099C1
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@QEBAXXZ @ 0x180134100 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experiment.c)
 */

void __fastcall __noreturn LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1_::_1_::catch_20(
        __int64 a1,
        __int64 a2)
{
  *(_WORD *)(*(_QWORD *)(a2 + 56) + 8LL) = -1;
  std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::unhandled_exception();
}
