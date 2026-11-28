/*
 * XREFs of WPP_SF_q @ 0x180383960
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x180380874 (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x180380A34 (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180384600 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180384940 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3733035e872e14e8e31d8e899fe2169f___::DoInvoke @ 0x1803926B0 (DirectUI--SimpleTimer--InvokeHelper__lambda_3733035e872e14e8e31d8e899fe2169f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3879dc1e880fb31812216dffbb61dc0a___::DoInvoke @ 0x180392710 (DirectUI--SimpleTimer--InvokeHelper__lambda_3879dc1e880fb31812216dffbb61dc0a___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_390188adbf404955b299be6cedef1a9e___::DoInvoke @ 0x180392770 (DirectUI--SimpleTimer--InvokeHelper__lambda_390188adbf404955b299be6cedef1a9e___--DoInvoke.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5482bd269ec0d6a7466c4ec17d274294___1_::Invoke @ 0x180393000 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHa_ea_180393000.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393460 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180393F3C (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180394258 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_q(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
