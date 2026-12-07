/*
 * XREFs of ?await_resume@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ??0hresult_canceled@winrt@@QEAA@XZ
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (*__fastcall winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_resume(
        __int64 a1))(void)
{
  __int64 (*result)(void); // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  result = winrt_resume_handler;
  if ( winrt_resume_handler )
  {
    result = (__int64 (*)(void))winrt_resume_handler();
  }
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 32), 0) == 2 )
  {
    winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
    throw (winrt::hresult_canceled *)pExceptionObject;
  }
  return result;
}
