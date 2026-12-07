/*
 * XREFs of ??4?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z
 * Callees:
 *     ?Release@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@AEAAKXZ
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z
 */

__int64 __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>>::operator=(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rax

  v4 = *(volatile signed __int32 **)(a1 + 56);
  v5 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 56) = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 288));
  }
  if ( v4 )
  {
    tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::Release(v4);
  }
  wil::details::ThreadFailureCallbackHolder::SetWatching(
    (wil::details::ThreadFailureCallbackHolder *)(a1 + 8),
    *(_DWORD *)(a2 + 32) != 0);
  return a1;
}
