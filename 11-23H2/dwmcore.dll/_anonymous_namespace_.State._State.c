/*
 * XREFs of _anonymous_namespace_::State::_State
 * Callers:
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??R?$default_delete@VCProcessAttributionObserver@@@std@@QEBAXPEAVCProcessAttributionObserver@@@Z
 *     _anonymous_namespace_::FramesReport::_FramesReport
 *     ModuleFailFastForHRESULT
 */

void __fastcall anonymous_namespace_::State::_State(__int64 a1)
{
  WNF_USER_SUBSCRIPTION *v2; // rcx
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  void *v5; // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = *(WNF_USER_SUBSCRIPTION **)(a1 + 32);
    if ( v2 )
    {
      v3 = RtlUnsubscribeWnfStateChangeNotification(v2) | 0x10000000;
      if ( v3 < 0 )
      {
        ModuleFailFastForHRESULT(v3, retaddr);
      }
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
  WaitForThreadpoolWorkCallbacks(*(PTP_WORK *)(a1 + 8), 0);
  CloseThreadpoolWork(*(PTP_WORK *)(a1 + 8));
  v5 = *(void **)(a1 + 40);
  if ( v5 )
  {
    anonymous_namespace_::FramesReport::_FramesReport(*(_QWORD *)(a1 + 40));
    operator delete(v5);
  }
  if ( *(_QWORD *)a1 )
  {
    std::default_delete<CProcessAttributionObserver>::operator()(v4, *(__int64 (__fastcall ****)(_QWORD, __int64))a1);
  }
}
