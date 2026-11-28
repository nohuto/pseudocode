/*
 * XREFs of ?insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z @ 0x180131A38
 * Callers:
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180131AE0 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180131D80 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800636AC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180064D4C (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

char __fastcall wil::details_abi::heap_buffer::insert(
        wil::details_abi::heap_buffer *this,
        char *a2,
        void *a3,
        rsize_t a4)
{
  char result; // al
  char *v8; // rbx
  char *v9; // rbx
  __int64 v10; // r9
  rsize_t v11; // rdx

  if ( !a2 )
    return wil::details_abi::heap_buffer::push_back(this, a3, a4);
  v8 = &a2[-*(_QWORD *)this];
  result = wil::details_abi::heap_buffer::ensure(this, a4);
  if ( result )
  {
    v9 = &v8[*(_QWORD *)this];
    v10 = *((_QWORD *)this + 1);
    v11 = *((_QWORD *)this + 2) - (_QWORD)&v9[a4];
    *((_QWORD *)this + 1) = v10 + a4;
    memmove_s(&v9[a4], v11, v9, v10 - (_QWORD)v9);
    memcpy_s(v9, *((_QWORD *)this + 2) - (_QWORD)v9, a3, a4);
    return 1;
  }
  return result;
}
