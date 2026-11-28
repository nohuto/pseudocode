/*
 * XREFs of ?insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z @ 0x180132F5C
 * Callers:
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180133004 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180133350 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18004341C (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180043488 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

char __fastcall wil::details_abi::heap_buffer::insert(void **this, char *a2, void *a3, unsigned __int64 a4)
{
  char result; // al
  char *v8; // rbx
  char *v9; // rbx
  _BYTE *v10; // r9
  rsize_t v11; // rdx

  if ( !a2 )
    return wil::details_abi::heap_buffer::push_back(this, a3, a4);
  v8 = (char *)(a2 - (_BYTE *)*this);
  result = wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)this, a4);
  if ( result )
  {
    v9 = &v8[(_QWORD)*this];
    v10 = this[1];
    v11 = (_BYTE *)this[2] - &v9[a4];
    this[1] = &v10[a4];
    memmove_s(&v9[a4], v11, v9, v10 - v9);
    memcpy_s(v9, (_BYTE *)this[2] - v9, a3, a4);
    return 1;
  }
  return result;
}
