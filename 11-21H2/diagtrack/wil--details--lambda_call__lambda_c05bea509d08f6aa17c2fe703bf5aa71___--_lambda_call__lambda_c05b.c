/*
 * XREFs of wil::details::lambda_call__lambda_c05bea509d08f6aa17c2fe703bf5aa71___::_lambda_call__lambda_c05bea509d08f6aa17c2fe703bf5aa71___ @ 0x1801743CC
 * Callers:
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180315F0F (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c05bea509d08f6aa17c2fe703bf5aa71_::operator() @ 0x18024A03C (_lambda_c05bea509d08f6aa17c2fe703bf5aa71_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c05bea509d08f6aa17c2fe703bf5aa71___::_lambda_call__lambda_c05bea509d08f6aa17c2fe703bf5aa71___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_c05bea509d08f6aa17c2fe703bf5aa71_::operator()(a1);
  }
  return result;
}
