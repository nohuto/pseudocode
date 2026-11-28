/*
 * XREFs of ??1?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAA@XZ @ 0x1801F6174
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$4 @ 0x18035D8DA (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::~vector<tagDIAGNOSTIC_REPORT_DATA>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 7 << 7);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
