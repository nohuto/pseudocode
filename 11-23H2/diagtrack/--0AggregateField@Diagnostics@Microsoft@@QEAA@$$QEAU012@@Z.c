/*
 * XREFs of ??0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18027E038
 * Callers:
 *     ??$?0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEA_K$$QEAUAggregateField@Diagnostics@Microsoft@@@Z @ 0x18027C20C (--$-0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@-$pair@$$CB_KUAggregateField@Diagnostics@M.c)
 *     ??$_Emplace@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18027D204 (--$_Emplace@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 * Callees:
 *     ??0?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@QEAA@$$QEAV01@@Z @ 0x180223D78 (--0-$map@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@E@std@@@std@@U-$le.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AggregateField::AggregateField(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_WORD *)(a2 + 8) = 0;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  v4 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  v5 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = 0LL;
  v6 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a1 + 56) = v6;
  *(_QWORD *)(a1 + 64) = v5;
  *(_QWORD *)(a1 + 72) = v4;
  v7 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a2 + 96) = 0LL;
  v8 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v9 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a1 + 80) = v9;
  *(_QWORD *)(a1 + 88) = v8;
  *(_QWORD *)(a1 + 96) = v7;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
  *(_OWORD *)(a1 + 120) = *(_OWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a2 + 128) = 7LL;
  *(_WORD *)(a2 + 104) = 0;
  std::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>(
    (__int64 *)(a1 + 136),
    (__int64 *)(a2 + 136));
  return a1;
}
