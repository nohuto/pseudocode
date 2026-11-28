/*
 * XREFs of wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___ @ 0x18023E9D8
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180156310 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$5 @ 0x18035327B (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_3586f2e4ad6f1009791b9f6212d489ec_::operator() @ 0x18023ED10 (_lambda_3586f2e4ad6f1009791b9f6212d489ec_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___::_lambda_call__lambda_3586f2e4ad6f1009791b9f6212d489ec___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_3586f2e4ad6f1009791b9f6212d489ec_::operator()();
  }
  return result;
}
