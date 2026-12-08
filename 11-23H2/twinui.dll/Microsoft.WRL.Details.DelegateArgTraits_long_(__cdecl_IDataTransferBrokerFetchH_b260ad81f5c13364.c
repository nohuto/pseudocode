/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5482bd269ec0d6a7466c4ec17d274294___1_::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_a7c425f9bb579477a676c4b9c8a08c31___
 *     WPP_SF_q
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5482bd269ec0d6a7466c4ec17d274294___1_::Invoke(
        __int64 a1)
{
  CSafeElementProxy::InvokeAsync__lambda_a7c425f9bb579477a676c4b9c8a08c31___(*(_QWORD *)(a1 + 16));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control[2].Logger,
      0x18u,
      &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
      *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
