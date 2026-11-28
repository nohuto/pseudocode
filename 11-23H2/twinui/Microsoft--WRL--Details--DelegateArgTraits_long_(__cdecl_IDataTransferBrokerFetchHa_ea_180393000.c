/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5482bd269ec0d6a7466c4ec17d274294___1_::Invoke @ 0x180393000
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x180383960 (WPP_SF_q.c)
 *     CSafeElementProxy::InvokeAsync__lambda_a7c425f9bb579477a676c4b9c8a08c31___ @ 0x180391564 (CSafeElementProxy--InvokeAsync__lambda_a7c425f9bb579477a676c4b9c8a08c31___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5482bd269ec0d6a7466c4ec17d274294___1_::Invoke(
        __int64 a1)
{
  CSafeElementProxy::InvokeAsync__lambda_a7c425f9bb579477a676c4b9c8a08c31___(*(_QWORD *)(a1 + 16));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
      *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
