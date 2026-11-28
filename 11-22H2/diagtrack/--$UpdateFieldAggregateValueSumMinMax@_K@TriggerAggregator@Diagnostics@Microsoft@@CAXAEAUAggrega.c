/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18029DCAC
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x1802A0798 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180168458 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$GetFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CA_K_K0VFieldAggregationMode@12@@Z @ 0x18029A02C (--$GetFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CA_K_K0VFieldAggr.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x1802A7280 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned __int64>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int64 *v6; // rdi
  __int64 result; // rax
  unsigned int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  char v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  if ( *(_QWORD *)a2 != 8LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v9);
  v4 = (_QWORD *)(a1 + 136);
  v5 = **(_QWORD **)(a2 + 8);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    a1 + 136,
    &v11,
    &v12);
  if ( v11 == *v4 )
  {
    v8 = wil::verify_hresult<long>(0x80070490);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x330,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)v8,
      v9);
  }
  v6 = *(unsigned __int64 **)(v11 + 40);
  if ( *(_QWORD *)(v11 + 48) - (_QWORD)v6 != 8LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x333,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v9);
  result = Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<unsigned __int64>(*v6, v5, a3);
  *v6 = result;
  return result;
}
