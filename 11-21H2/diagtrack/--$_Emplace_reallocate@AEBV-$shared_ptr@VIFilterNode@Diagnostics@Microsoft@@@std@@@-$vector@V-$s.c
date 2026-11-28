/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800E4F18
 * Callers:
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800B0810 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3360 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3930 (-ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4B80 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180144D60 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024A780 (-ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18001C7D0 (--$_Uninitialized_move@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@2@_K1@Z @ 0x18001C818 (-_Change_array@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Micr.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  _QWORD *v13; // rsi
  char *v14; // r10
  char *v15; // rdx
  char *v16; // r8
  char *v17; // rcx
  char *v18; // r11
  __int64 v19; // r10

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = (_QWORD *)((char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of) + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v13,
    a3);
  v15 = (char *)a1[1];
  v16 = v14;
  v17 = (char *)*a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      v17,
      a2,
      v14);
    v16 = v18;
    v15 = (char *)a1[1];
    v17 = a2;
  }
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
    v17,
    v15,
    v16);
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Change_array(
    (__int64)a1,
    v19,
    v9,
    v8);
  return v13;
}
