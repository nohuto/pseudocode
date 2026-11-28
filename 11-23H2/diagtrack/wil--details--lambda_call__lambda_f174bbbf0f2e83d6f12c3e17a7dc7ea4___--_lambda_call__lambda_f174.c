/*
 * XREFs of wil::details::lambda_call__lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4___::_lambda_call__lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4___ @ 0x1800D4640
 * Callers:
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x18034E068 (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4_::operator() @ 0x1800D4660 (_lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4___::_lambda_call__lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4_::operator()(a1);
  }
  return result;
}
