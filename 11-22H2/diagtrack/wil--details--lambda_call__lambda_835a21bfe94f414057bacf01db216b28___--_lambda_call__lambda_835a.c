/*
 * XREFs of wil::details::lambda_call__lambda_835a21bfe94f414057bacf01db216b28___::_lambda_call__lambda_835a21bfe94f414057bacf01db216b28___ @ 0x1801F5DF0
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801FF200 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     _lambda_835a21bfe94f414057bacf01db216b28_::operator() @ 0x1801F6F98 (_lambda_835a21bfe94f414057bacf01db216b28_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_835a21bfe94f414057bacf01db216b28___::_lambda_call__lambda_835a21bfe94f414057bacf01db216b28___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_835a21bfe94f414057bacf01db216b28_::operator()();
  }
  return result;
}
