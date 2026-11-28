/*
 * XREFs of wil::details::lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___::_lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___ @ 0x1801E8EB4
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801F2C60 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     _lambda_e784e308fdb20cd46864a566d55873fe_::operator() @ 0x1801EA35C (_lambda_e784e308fdb20cd46864a566d55873fe_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___::_lambda_call__lambda_e784e308fdb20cd46864a566d55873fe___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_e784e308fdb20cd46864a566d55873fe_::operator()();
  }
  return result;
}
