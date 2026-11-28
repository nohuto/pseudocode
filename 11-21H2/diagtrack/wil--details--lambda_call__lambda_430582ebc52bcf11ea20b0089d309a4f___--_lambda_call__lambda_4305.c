/*
 * XREFs of wil::details::lambda_call__lambda_430582ebc52bcf11ea20b0089d309a4f___::_lambda_call__lambda_430582ebc52bcf11ea20b0089d309a4f___ @ 0x180158BB0
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$2 @ 0x180318986 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_430582ebc52bcf11ea20b0089d309a4f_::operator() @ 0x180158F40 (_lambda_430582ebc52bcf11ea20b0089d309a4f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_430582ebc52bcf11ea20b0089d309a4f___::_lambda_call__lambda_430582ebc52bcf11ea20b0089d309a4f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_430582ebc52bcf11ea20b0089d309a4f_::operator()();
  }
  return result;
}
