/*
 * XREFs of wil::details::lambda_call__lambda_c107fbaeb1f5a2914eed06dcf56056fc___::_lambda_call__lambda_c107fbaeb1f5a2914eed06dcf56056fc___ @ 0x1801E8CF4
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_1_::dtor$0 @ 0x180321037 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x18032117E (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator() @ 0x1801E9890 (_lambda_c107fbaeb1f5a2914eed06dcf56056fc_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c107fbaeb1f5a2914eed06dcf56056fc___::_lambda_call__lambda_c107fbaeb1f5a2914eed06dcf56056fc___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
  }
  return result;
}
