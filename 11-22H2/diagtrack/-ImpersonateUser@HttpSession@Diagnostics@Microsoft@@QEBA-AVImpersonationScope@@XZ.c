/*
 * XREFs of ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x180054AE4
 * Callers:
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800548D0 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x180054F64 (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E4DBC (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x180054B0C (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 */

ImpersonationScope *__fastcall Microsoft::Diagnostics::HttpSession::ImpersonateUser(__int64 a1, ImpersonationScope *a2)
{
  ImpersonationScope::ImpersonationScope(a2, *(void **)(a1 + 120));
  return a2;
}
