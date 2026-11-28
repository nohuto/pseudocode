/*
 * XREFs of wil::details::lambda_call__lambda_50f4207574745e4e38e04df35e61507c___::_lambda_call__lambda_50f4207574745e4e38e04df35e61507c___ @ 0x1801F5CA0
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801FC780 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 * Callees:
 *     _lambda_50f4207574745e4e38e04df35e61507c_::operator() @ 0x1801F65B8 (_lambda_50f4207574745e4e38e04df35e61507c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_50f4207574745e4e38e04df35e61507c___::_lambda_call__lambda_50f4207574745e4e38e04df35e61507c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_50f4207574745e4e38e04df35e61507c_::operator()();
  }
  return result;
}
