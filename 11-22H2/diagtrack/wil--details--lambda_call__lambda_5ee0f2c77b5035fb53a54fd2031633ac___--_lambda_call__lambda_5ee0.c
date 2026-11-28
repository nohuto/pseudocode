/*
 * XREFs of wil::details::lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___::_lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___ @ 0x1801F5CE0
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801FD870 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     _lambda_5ee0f2c77b5035fb53a54fd2031633ac_::operator() @ 0x1801F6848 (_lambda_5ee0f2c77b5035fb53a54fd2031633ac_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___::_lambda_call__lambda_5ee0f2c77b5035fb53a54fd2031633ac___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_5ee0f2c77b5035fb53a54fd2031633ac_::operator()();
  }
  return result;
}
