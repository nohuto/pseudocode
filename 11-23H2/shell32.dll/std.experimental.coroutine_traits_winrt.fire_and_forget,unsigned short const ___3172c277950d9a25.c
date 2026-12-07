/*
 * XREFs of ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@QEBA?AUsuspend_never@34@XZ
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_BYTE *__fastcall std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type::final_suspend(
        __int64 a1,
        _BYTE *a2)
{
  if ( winrt_suspend_handler )
  {
    winrt_suspend_handler();
  }
  *a2 = 0;
  return a2;
}
