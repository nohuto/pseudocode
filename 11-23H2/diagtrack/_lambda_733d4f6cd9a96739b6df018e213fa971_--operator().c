/*
 * XREFs of _lambda_733d4f6cd9a96739b6df018e213fa971_::operator() @ 0x1801F5C6C
 * Callers:
 *     wil::details::lambda_call__lambda_733d4f6cd9a96739b6df018e213fa971___::_lambda_call__lambda_733d4f6cd9a96739b6df018e213fa971___ @ 0x1801F4BE0 (wil--details--lambda_call__lambda_733d4f6cd9a96739b6df018e213fa971___--_lambda_call__lambda_733d.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801FCCE0 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

void __fastcall lambda_733d4f6cd9a96739b6df018e213fa971_::operator()(__int64 **a1)
{
  __int64 v1; // rsi
  __int64 i; // rbx
  __int64 j; // rdi

  v1 = (*a1)[1];
  for ( i = **a1; i != v1; i += 8064LL )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 8000); j = (unsigned int)(j + 1) )
      operator delete[](*(void **)(*(_QWORD *)(i + 7992) + 8 * j));
    operator delete[](*(void **)(i + 7992));
    operator delete[](*(void **)(i + 7960));
    operator delete[](*(void **)(i + 8008));
    operator delete[](*(void **)(i + 8016));
    operator delete[](*(void **)(i + 8024));
    operator delete[](*(void **)(i + 8032));
    operator delete[](*(void **)(i + 8040));
    operator delete[](*(void **)(i + 8056));
  }
}
