/*
 * XREFs of wil::details::lambda_call__lambda_b66767eb22367fab71aabed1e981b128___::_lambda_call__lambda_b66767eb22367fab71aabed1e981b128___ @ 0x1801E8E54
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801F1B70 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 * Callees:
 *     _lambda_b66767eb22367fab71aabed1e981b128_::operator() @ 0x1801EA1D0 (_lambda_b66767eb22367fab71aabed1e981b128_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_b66767eb22367fab71aabed1e981b128___::_lambda_call__lambda_b66767eb22367fab71aabed1e981b128___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_b66767eb22367fab71aabed1e981b128_::operator()();
  }
  return result;
}
