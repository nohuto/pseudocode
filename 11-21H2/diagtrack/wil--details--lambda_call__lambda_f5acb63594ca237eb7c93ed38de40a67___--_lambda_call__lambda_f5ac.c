/*
 * XREFs of wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___ @ 0x1801E8ED4
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801F49B0 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     _lambda_f5acb63594ca237eb7c93ed38de40a67_::operator() @ 0x1801EA6A4 (_lambda_f5acb63594ca237eb7c93ed38de40a67_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___::_lambda_call__lambda_f5acb63594ca237eb7c93ed38de40a67___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_f5acb63594ca237eb7c93ed38de40a67_::operator()();
  }
  return result;
}
