/*
 * XREFs of ?_Change_array@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@AEAAXQEAUtagUTC_AGGREGATOR_EVENT@@_K1@Z @ 0x18014AFD4
 * Callers:
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@QEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x1800FA8C8 (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<tagUTC_AGGREGATOR_EVENT>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, (*(_QWORD *)(a1 + 16) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 16 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 16 * a4;
}
