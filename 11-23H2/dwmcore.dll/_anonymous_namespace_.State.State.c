/*
 * XREFs of _anonymous_namespace_::State::State
 * Callers:
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VCProcessAttributionObserver@@@std@@QEBAXPEAVCProcessAttributionObserver@@@Z
 *     ?CreateObserver@CProcessAttributionManager@@QEAAPEAVCProcessAttributionObserver@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _anonymous_namespace_::FramesReport::FramesReport
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall anonymous_namespace_::State::State(__int64 a1)
{
  _QWORD *CallbackContext; // rdi
  PWNF_USER_SUBSCRIPTION *v2; // rsi
  void *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rax
  const void **v7; // rcx
  const void **Observer; // rax
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, __int64); // rdx
  PTP_WORK ThreadpoolWork; // rax
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  NTSTATUS v15; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  CallbackContext = (_QWORD *)(a1 + 16);
  *(_QWORD *)a1 = 0LL;
  v2 = (PWNF_USER_SUBSCRIPTION *)(a1 + 32);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v4 = operator new(0xC0uLL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0xC0uLL);
    v6 = anonymous_namespace_::FramesReport::FramesReport(v5);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (const void **)qword_1803E5C98;
  *(_QWORD *)(a1 + 40) = v6;
  Observer = CProcessAttributionManager::CreateObserver(v7);
  v10 = *(__int64 (__fastcall ****)(_QWORD, __int64))a1;
  *(_QWORD *)a1 = Observer;
  if ( v10 )
  {
    std::default_delete<CProcessAttributionObserver>::operator()(v9, v10);
  }
  InitializeSListHead((PSLIST_HEADER)(a1 + 48));
  ThreadpoolWork = CreateThreadpoolWork(anonymous_namespace_::SendFramesReports, 0LL, 0LL);
  *(_QWORD *)(a1 + 8) = ThreadpoolWork;
  if ( !ThreadpoolWork )
  {
    RaiseFailFastException(0LL, 0LL, 0);
  }
  CallbackContext[1] = anonymous_namespace_::OnScreenOnStudySessionStateChange;
  *(_BYTE *)CallbackContext = 1;
  v12 = RtlSubscribeWnfStateChangeNotification(
          v2,
          WNF_SRUM_SCREENONSTUDY_SESSION,
          0,
          anonymous_namespace_::ScreenOnStudySessionStateTracker::WnfCallback,
          CallbackContext,
          0LL,
          0,
          0) | 0x10000000;
  if ( v12 < 0 )
  {
    *v2 = 0LL;
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x13Au, 0LL);
    if ( *(_BYTE *)CallbackContext )
    {
      *(_BYTE *)CallbackContext = 0;
      if ( *v2 )
      {
        v15 = RtlUnsubscribeWnfStateChangeNotification(*v2) | 0x10000000;
        if ( v15 < 0 )
        {
          ModuleFailFastForHRESULT(v15, retaddr);
        }
        *v2 = 0LL;
      }
    }
  }
  return a1;
}
