/*
 * XREFs of WPP_SF_q
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ
 *     ??1MiracastConnection@@UEAA@XZ
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3733035e872e14e8e31d8e899fe2169f___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3879dc1e880fb31812216dffbb61dc0a___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_390188adbf404955b299be6cedef1a9e___::DoInvoke
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5482bd269ec0d6a7466c4ec17d274294___1_::Invoke
 * Callees:
 *     <none>
 */

ULONG WPP_SF_q(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
