/*
 * XREFs of ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x18003475C
 * Callers:
 *     WilInitialize @ 0x18003461C (WilInitialize.c)
 * Callees:
 *     ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x180032F14 (--1-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ??$InitGlobalWithStorage@V?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@AEAY0M@$$CBD@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@1@AEAY0M@$$CBD@Z @ 0x1800347D0 (--$InitGlobalWithStorage@V-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

void __fastcall wil::WilInitialize_Result(int a1)
{
  wil::details::InitGlobalWithStorage<wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>,char const (&)[12]>();
  if ( a1 )
  {
    if ( a1 == 1 && wil::details::g_pThreadFailureCallbacks )
    {
      wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>((_QWORD *)wil::details::g_pThreadFailureCallbacks);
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
    wil::details::g_pfnGetContextAndNotifyFailure = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil::details::GetContextAndNotifyFailure;
  }
}
