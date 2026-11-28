/*
 * XREFs of ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x180042C14
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     ??$InitGlobalWithStorage@V?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@AEAY0M@$$CBD@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@1@AEAY0M@$$CBD@Z @ 0x180042C88 (--$InitGlobalWithStorage@V-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@.c)
 *     ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x180077880 (--1-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

void (__fastcall *__fastcall wil::WilInitialize_Result(
        int a1))(wil::details *this, struct wil::FailureInfo *a2, char *a3)
{
  void (__fastcall *result)(wil::details *, struct wil::FailureInfo *, char *); // rax

  result = (void (__fastcall *)(wil::details *, struct wil::FailureInfo *, char *))wil::details::InitGlobalWithStorage<wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>,char const (&)[12]>();
  if ( a1 )
  {
    if ( a1 == 1 && wil::details::g_pThreadFailureCallbacks )
    {
      result = (void (__fastcall *)(wil::details *, struct wil::FailureInfo *, char *))wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>();
      wil::details::g_pThreadFailureCallbacks = 0LL;
    }
  }
  else
  {
    if ( !wil::details::g_pThreadFailureCallbacks )
    {
      memset_0(&`wil::WilInitialize_Result'::`2'::s_threadFailureCallbacks, 0, 0x50uLL);
      wil::details::g_pThreadFailureCallbacks = (__int64)&`wil::WilInitialize_Result'::`2'::s_threadFailureCallbacks;
    }
    result = wil::details::GetContextAndNotifyFailure;
    wil::details::g_pfnGetContextAndNotifyFailure = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil::details::GetContextAndNotifyFailure;
  }
  return result;
}
