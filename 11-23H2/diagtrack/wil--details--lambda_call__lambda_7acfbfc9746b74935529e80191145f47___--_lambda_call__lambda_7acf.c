/*
 * XREFs of wil::details::lambda_call__lambda_7acfbfc9746b74935529e80191145f47___::_lambda_call__lambda_7acfbfc9746b74935529e80191145f47___ @ 0x18015CB64
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$2 @ 0x18034903D (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_7acfbfc9746b74935529e80191145f47_::operator() @ 0x1801372EC (_lambda_7acfbfc9746b74935529e80191145f47_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_7acfbfc9746b74935529e80191145f47___::_lambda_call__lambda_7acfbfc9746b74935529e80191145f47___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_7acfbfc9746b74935529e80191145f47_::operator()(a1, a2, a3, a4);
  }
  return result;
}
