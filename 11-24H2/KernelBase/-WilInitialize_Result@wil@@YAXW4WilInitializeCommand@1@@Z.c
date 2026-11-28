/*
 * XREFs of ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x18006334C
 * Callers:
 *     WilInitialize @ 0x180072E70 (WilInitialize.c)
 * Callees:
 *     ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800633FC (--1-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180063468 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

void (__fastcall *__fastcall wil::WilInitialize_Result(
        int a1))(wil::details *__hidden this, struct wil::FailureInfo *, char *, unsigned __int64)
{
  void (__fastcall *result)(wil::details *__hidden, struct wil::FailureInfo *, char *, unsigned __int64); // rax

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( wil::details_abi::g_pProcessLocalData )
      {
        result = (void (__fastcall *)(wil::details *__hidden, struct wil::FailureInfo *, char *, unsigned __int64))wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::~ProcessLocalStorage<wil::details_abi::ProcessLocalData>();
        wil::details_abi::g_pProcessLocalData = 0LL;
      }
      if ( wil::details::g_pThreadFailureCallbacks )
      {
        result = (void (__fastcall *)(wil::details *__hidden, struct wil::FailureInfo *, char *, unsigned __int64))wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>();
        wil::details::g_pThreadFailureCallbacks = 0LL;
      }
    }
  }
  else
  {
    if ( !wil::details_abi::g_pProcessLocalData )
    {
      qword_1803AFB38 = 0LL;
      `wil::WilInitialize_Result'::`2'::s_processLocalData = (__int64)"WilError_03";
      wil::details_abi::g_pProcessLocalData = (__int64)&`wil::WilInitialize_Result'::`2'::s_processLocalData;
    }
    if ( !wil::details::g_pThreadFailureCallbacks )
    {
      memset_0(&`wil::WilInitialize_Result'::`2'::s_threadFailureCallbacks, 0, 0x50uLL);
      wil::details::g_pThreadFailureCallbacks = (__int64)&`wil::WilInitialize_Result'::`2'::s_threadFailureCallbacks;
    }
    result = wil::details::GetContextAndNotifyFailure;
    wil::details::g_pfnGetContextAndNotifyFailure = (__int64)wil::details::GetContextAndNotifyFailure;
  }
  return result;
}
