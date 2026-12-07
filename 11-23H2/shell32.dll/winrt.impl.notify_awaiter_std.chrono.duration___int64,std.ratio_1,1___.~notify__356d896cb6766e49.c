/*
 * XREFs of ??1?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$2
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ?close@?$handle_type@Utimer_traits@awaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@winrt@@QEAAXXZ
 */

void __fastcall winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>(
        __int64 a1)
{
  volatile __int64 *v2; // rbx

  _close___handle_type_Utimer_traits_awaitable__1__resume_after_winrt__YA_V__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__winrt__QEAAXXZ((_TP_TIMER **)(a1 + 8));
  v2 = *(volatile __int64 **)a1;
  if ( v2 )
  {
    while ( _InterlockedExchange64(v2, 0LL) == 1 )
    {
      _Thrd_yield();
    }
  }
}
