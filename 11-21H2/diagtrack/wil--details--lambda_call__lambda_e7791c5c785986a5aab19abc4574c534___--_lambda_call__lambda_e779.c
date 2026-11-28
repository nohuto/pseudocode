/*
 * XREFs of wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___ @ 0x1802699BC
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x18032742E (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180278E00 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::TriggerAggregator *)(*(_QWORD *)a1 + 2096LL));
  }
}
