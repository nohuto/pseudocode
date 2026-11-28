/*
 * XREFs of wil::details::lambda_call__lambda_64438d160ff1a62c93ed31885fdf0a79___::_lambda_call__lambda_64438d160ff1a62c93ed31885fdf0a79___ @ 0x18015E0F4
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$0 @ 0x18034E520 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_64438d160ff1a62c93ed31885fdf0a79_::operator() @ 0x1801F580C (_lambda_64438d160ff1a62c93ed31885fdf0a79_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_64438d160ff1a62c93ed31885fdf0a79___::_lambda_call__lambda_64438d160ff1a62c93ed31885fdf0a79___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_64438d160ff1a62c93ed31885fdf0a79_::operator()(a1);
  }
  return result;
}
