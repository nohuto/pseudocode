/*
 * XREFs of wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___
 * Callers:
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$0
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$1
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$2
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$3
 *     _lambda_a88e75b83792af2e6f860c1781048b08_::operator()
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___::_ScopeExitFn__lambda_b83508b84f60cbe940163f0e153655c9___(
        __int64 a1)
{
  ATOM result; // ax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return GlobalDeleteAtom(*(_WORD *)a1);
  }
  return result;
}
