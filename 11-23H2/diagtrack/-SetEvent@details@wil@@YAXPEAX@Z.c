/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E306C
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_f59df38c62d823988419fafc10567c21_@@@impl@winrt@@UEAAHPEAXH@Z @ 0x1800E3040 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authenti.c)
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x180147C58 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     _lambda_5380fbe02107c2d9032c4bb6333b4318_::operator() @ 0x1801F557C (_lambda_5380fbe02107c2d9032c4bb6333b4318_--operator().c)
 *     _lambda_91e47a9fc975b30a75e974432a006c87_::operator() @ 0x1801F6828 (_lambda_91e47a9fc975b30a75e974432a006c87_--operator().c)
 *     wil::details::lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___::_lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___ @ 0x18020EC04 (wil--details--lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___--_lambda_call__lambda_4d40.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x92D,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
}
