/*
 * XREFs of ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x180186D1C
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180185594 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EA1C4 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA?AV?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@K@Z @ 0x1802356B0 (-LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA-AV-$optional@UProcessInfo@DTraceManag.c)
 *     ?IsRpcCallerUif@ApiServer@Diagnostics@Microsoft@@IEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802DBCC4 (-IsRpcCallerUif@ApiServer@Diagnostics@Microsoft@@IEAA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z @ 0x1801781A8 (--$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v5, retaddr);
}
