/*
 * XREFs of wil::scope_exit__lambda_74afa35446d179c51bc1d33b6e3bff04___ @ 0x1801F55E0
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801FDE20 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_74afa35446d179c51bc1d33b6e3bff04___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
