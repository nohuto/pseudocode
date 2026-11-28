/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029C838
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18029F5B8 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180167D28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$GetFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAMMMVFieldAggregationMode@12@@Z @ 0x180298CAC (--$GetFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAMMMVFieldAggrega.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x1802A6080 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<float>(
        __int64 a1,
        _QWORD *a2,
        char a3)
{
  _DWORD *v4; // rdi
  _QWORD *v5; // rsi
  _DWORD *v6; // rsi
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  char v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  if ( *a2 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v8);
  v4 = (_DWORD *)a2[1];
  v5 = (_QWORD *)(a1 + 136);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    a1 + 136,
    &v10,
    &v11);
  if ( v10 == *v5 )
  {
    v7 = wil::verify_hresult<long>(0x80070490);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x330,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)v7,
      v8);
  }
  v6 = *(_DWORD **)(v10 + 40);
  if ( *(_QWORD *)(v10 + 48) - (_QWORD)v6 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x333,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v8);
  *v6 = Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<float>(
          COERCE_DOUBLE((unsigned __int64)*v6),
          COERCE_DOUBLE((unsigned __int64)*v4),
          a3).m128_u32[0];
}
