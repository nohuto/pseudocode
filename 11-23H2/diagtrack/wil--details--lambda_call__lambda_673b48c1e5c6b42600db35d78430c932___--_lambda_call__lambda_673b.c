/*
 * XREFs of wil::details::lambda_call__lambda_673b48c1e5c6b42600db35d78430c932___::_lambda_call__lambda_673b48c1e5c6b42600db35d78430c932___ @ 0x180111908
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x1803505A6 (_Microsoft--Diagnostics--AotSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_673b48c1e5c6b42600db35d78430c932_::operator() @ 0x180111928 (_lambda_673b48c1e5c6b42600db35d78430c932_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_673b48c1e5c6b42600db35d78430c932___::_lambda_call__lambda_673b48c1e5c6b42600db35d78430c932___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_673b48c1e5c6b42600db35d78430c932_::operator()(a1);
  }
  return result;
}
