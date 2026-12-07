/*
 * XREFs of wil::details::lambda_call__lambda_cfa2151ea50fd6eac09f4642f8eb6082___::_lambda_call__lambda_cfa2151ea50fd6eac09f4642f8eb6082___
 * Callers:
 *     ?ConsumerIFlipTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 * Callees:
 *     _lambda_cfa2151ea50fd6eac09f4642f8eb6082_::operator()
 */

__int64 __fastcall wil::details::lambda_call__lambda_cfa2151ea50fd6eac09f4642f8eb6082___::_lambda_call__lambda_cfa2151ea50fd6eac09f4642f8eb6082___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_cfa2151ea50fd6eac09f4642f8eb6082_::operator()((struct CFlipPresentUpdate ***)a1);
  }
  return result;
}
