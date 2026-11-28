/*
 * XREFs of ??$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@?$_Default_allocator_traits@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@1@QEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@$$QEAU34567@@Z @ 0x180146968
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801492E0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x18023F520 (--$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@.c)
 *     ??$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@0PEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023F6A4 (--$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>::construct<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 result; // rax

  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  *((_OWORD *)a2 + 1) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[7] = 0LL;
  *((_OWORD *)a2 + 2) = *(_OWORD *)(a3 + 32);
  *((_OWORD *)a2 + 3) = *(_OWORD *)(a3 + 48);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 7LL;
  *(_WORD *)(a3 + 32) = 0;
  a2[8] = 0LL;
  a2[10] = 0LL;
  a2[11] = 0LL;
  *((_OWORD *)a2 + 4) = *(_OWORD *)(a3 + 64);
  *((_OWORD *)a2 + 5) = *(_OWORD *)(a3 + 80);
  *(_QWORD *)(a3 + 80) = 0LL;
  *(_QWORD *)(a3 + 88) = 7LL;
  *(_WORD *)(a3 + 64) = 0;
  a2[12] = *(_QWORD *)(a3 + 96);
  result = *(_QWORD *)(a3 + 104);
  a2[13] = result;
  return result;
}
