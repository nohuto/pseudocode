/*
 * XREFs of wil::details::lambda_call__lambda_a43eb0ecfd2828013537722e847ce1c0___::_lambda_call__lambda_a43eb0ecfd2828013537722e847ce1c0___ @ 0x1801D1E24
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$0 @ 0x18031F158 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a43eb0ecfd2828013537722e847ce1c0_::operator() @ 0x1801D2090 (_lambda_a43eb0ecfd2828013537722e847ce1c0_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a43eb0ecfd2828013537722e847ce1c0___::_lambda_call__lambda_a43eb0ecfd2828013537722e847ce1c0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a43eb0ecfd2828013537722e847ce1c0_::operator()();
  }
  return result;
}
