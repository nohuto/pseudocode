/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051D68
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_f59df38c62d823988419fafc10567c21_@@@impl@winrt@@UEAAHPEAXH@Z @ 0x180051E70 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authenti.c)
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18016B6B8 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     _lambda_2b4b5b3dc42de66af2400953fb9f810a_::operator() @ 0x1801E9518 (_lambda_2b4b5b3dc42de66af2400953fb9f810a_--operator().c)
 *     _lambda_2d02c1cec68aa59be04537d59abb6d08_::operator() @ 0x1801E9590 (_lambda_2d02c1cec68aa59be04537d59abb6d08_--operator().c)
 *     wil::details::lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___::_lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___ @ 0x1802059AC (wil--details--lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___--_lambda_call__lambda_4d40.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x91F,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
}
