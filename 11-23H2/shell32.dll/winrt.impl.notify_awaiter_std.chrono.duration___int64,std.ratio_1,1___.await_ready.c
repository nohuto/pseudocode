/*
 * XREFs of ?await_ready@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA_NXZ
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_ready(__int64 a1)
{
  if ( winrt_suspend_handler )
  {
    winrt_suspend_handler();
  }
  return *(_QWORD *)(a1 + 16) <= 0LL;
}
