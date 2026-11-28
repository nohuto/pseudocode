/*
 * XREFs of wil::details::lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___::_lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___ @ 0x180272A98
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x1803642A7 (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d3144d652cb487b0752caaa74aba1931_::operator() @ 0x180272B38 (_lambda_d3144d652cb487b0752caaa74aba1931_--operator().c)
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
