/*
 * XREFs of wil::ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca___ @ 0x1800FA200
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800F9E14 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 * Callees:
 *     _lambda_773e7327a89b067f23058d22c168d4ca_::operator() @ 0x1800FA220 (_lambda_773e7327a89b067f23058d22c168d4ca_--operator().c)
 */

__int64 wil::ResultFromException__lambda_773e7327a89b067f23058d22c168d4ca___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_773e7327a89b067f23058d22c168d4ca_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
