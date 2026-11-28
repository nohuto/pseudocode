/*
 * XREFs of wil::details::ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___::_ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___ @ 0x180449C7C
 * Callers:
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x1800BCA60 (_lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator().c)
 *     __lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()_::_1_::dtor$1 @ 0x1801873BD (__lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___::_ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 552) = 0;
  }
  return result;
}
