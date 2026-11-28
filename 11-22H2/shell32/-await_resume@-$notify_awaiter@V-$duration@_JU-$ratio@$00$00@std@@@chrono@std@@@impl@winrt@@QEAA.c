/*
 * XREFs of ?await_resume@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ @ 0x180287124
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109530 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0hresult_canceled@winrt@@QEAA@XZ @ 0x180271CE4 (--0hresult_canceled@winrt@@QEAA@XZ.c)
 */

__int64 (__fastcall *__fastcall winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_resume(
        __int64 a1,
        __int64 a2))(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  result = winrt_resume_handler;
  if ( winrt_resume_handler )
    result = (__int64 (__fastcall *)(_QWORD, _QWORD))winrt_resume_handler(a1, a2);
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 32), 0) == 2 )
  {
    winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
    throw (winrt::hresult_canceled *)pExceptionObject;
  }
  return result;
}
