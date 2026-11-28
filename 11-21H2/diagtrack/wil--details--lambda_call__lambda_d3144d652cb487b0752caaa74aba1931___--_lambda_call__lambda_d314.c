/*
 * XREFs of wil::details::lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___::_lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___ @ 0x18025E018
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x180326902 (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d3144d652cb487b0752caaa74aba1931_::operator() @ 0x18025E0C0 (_lambda_d3144d652cb487b0752caaa74aba1931_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___::_lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_d3144d652cb487b0752caaa74aba1931_::operator()();
  }
  return result;
}
