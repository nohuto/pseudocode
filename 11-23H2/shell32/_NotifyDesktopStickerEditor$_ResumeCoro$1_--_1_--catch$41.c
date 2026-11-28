/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::catch$41 @ 0x18015A721
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@QEBAXXZ @ 0x180134ED0 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experiment.c)
 */

void __fastcall __noreturn NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::catch_41(__int64 a1, __int64 a2)
{
  *(_WORD *)(*(_QWORD *)(a2 + 40) + 8LL) = -1;
  std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
}
