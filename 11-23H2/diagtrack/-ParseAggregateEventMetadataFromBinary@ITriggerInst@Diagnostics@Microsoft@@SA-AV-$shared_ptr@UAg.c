/*
 * XREFs of ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281940 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802A2DEC (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180065D14 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801066F0 (-_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@@Z @ 0x18013764C (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@s.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1801376A4 (--1-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x180137AB4 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@std@@@.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1801431E0 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x18014A528 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsof.c)
 *     ??1AggregateField@Diagnostics@Microsoft@@QEAA@XZ @ 0x180151C68 (--1AggregateField@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$map@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x180154110 (--0-$map@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator@U-$pair@$$CB_KUAg.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18015BBD4 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801B9F6C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     ??0?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA@XZ @ 0x1801F46B8 (--0-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ??0?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@QEAA@$$QEAV01@@Z @ 0x180223D78 (--0-$map@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@E@std@@@std@@U-$le.c)
 *     ??$?0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEA_K$$QEAUAggregateField@Diagnostics@Microsoft@@@Z @ 0x18027C20C (--$-0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@-$pair@$$CB_KUAggregateField@Diagnostics@M.c)
 *     ??$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18027C66C (--$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ??$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x18027C7B8 (--$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ??$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18027CA6C (--$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJs.c)
 *     ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$09@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x18027CB98 (--$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@S.c)
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027CF04 (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x18027D990 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Mi.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18027DD6C (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@s.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x18027DDA0 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x18027DDD4 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2.c)
 *     ??$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18027DE08 (--$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAggreg.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x18027DFA4 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18027E648 (--1-$_Tree@V-$_Tmap_traits@_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDime.c)
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027E7E0 (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x18027F0F8 (-DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x1802815C0 (-ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?_Move_assign@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180286B24 (-_Move_assign@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ?_Tidy@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180286C5C (-_Tidy@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnostics@.c)
 *     ?push_back@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUDimensionValue@Diagnostics@Microsoft@@@Z @ 0x18028709C (-push_back@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnost.c)
 */

// Hidden C++ exception states: #wind=23
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary(
        std::_Ref_count_base **a1,
        __int64 *a2,
        __int64 a3)
{
  std::_Ref_count_base **result; // rax
  __int128 v6; // xmm6
  __int64 v7; // r9
  __int64 v8; // r9
  std::_Ref_count_base *v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 *v13; // r15
  int v14; // ebx
  unsigned int Index; // r14d
  JsonBuilder *v16; // r13
  __m128i v17; // xmm6
  __int64 v18; // r9
  __int64 v19; // r15
  __int64 *v20; // r13
  unsigned int i; // r14d
  unsigned int v22; // ebx
  __int64 v23; // r9
  JsonBuilder *v24; // r15
  __int128 v25; // xmm6
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  char **v33; // r14
  char *v34; // rbx
  char *v35; // rcx
  char *v36; // rcx
  __int64 *v37; // r14
  unsigned int v38; // ebx
  JsonBuilder *v39; // r15
  __int128 v40; // xmm6
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  char **v44; // rsi
  char *v45; // rbx
  char *v46; // rcx
  char *v47; // rcx
  const char *v48; // r9
  int v49; // [rsp+20h] [rbp-3C8h]
  int v50; // [rsp+20h] [rbp-3C8h]
  char v51; // [rsp+30h] [rbp-3B8h] BYREF
  char v52; // [rsp+31h] [rbp-3B7h] BYREF
  JsonBuilder *v53[2]; // [rsp+40h] [rbp-3A8h] BYREF
  __m128i v54; // [rsp+50h] [rbp-398h] BYREF
  _DWORD v55[4]; // [rsp+60h] [rbp-388h] BYREF
  __m128i v56; // [rsp+70h] [rbp-378h] BYREF
  __m128i v57; // [rsp+80h] [rbp-368h] BYREF
  JsonBuilder *v58[2]; // [rsp+90h] [rbp-358h] BYREF
  __int128 v59; // [rsp+A0h] [rbp-348h] BYREF
  unsigned __int64 v60; // [rsp+B0h] [rbp-338h] BYREF
  std::_Ref_count_base *v61[2]; // [rsp+B8h] [rbp-330h] BYREF
  __int64 *v62; // [rsp+C8h] [rbp-320h] BYREF
  unsigned int v63; // [rsp+D0h] [rbp-318h]
  __int128 v64; // [rsp+D8h] [rbp-310h] BYREF
  __int64 v65; // [rsp+E8h] [rbp-300h]
  __int128 v66; // [rsp+F0h] [rbp-2F8h] BYREF
  __int64 v67; // [rsp+100h] [rbp-2E8h]
  int v68[4]; // [rsp+110h] [rbp-2D8h] BYREF
  JsonBuilder *v69[2]; // [rsp+120h] [rbp-2C8h] BYREF
  char *v70; // [rsp+130h] [rbp-2B8h] BYREF
  char *v71; // [rsp+138h] [rbp-2B0h]
  __int128 v72; // [rsp+140h] [rbp-2A8h] BYREF
  char *v73; // [rsp+150h] [rbp-298h] BYREF
  char *v74; // [rsp+158h] [rbp-290h]
  __int128 v75; // [rsp+160h] [rbp-288h] BYREF
  __int64 v76; // [rsp+170h] [rbp-278h]
  __m128i v77; // [rsp+180h] [rbp-268h] BYREF
  char *v78[3]; // [rsp+190h] [rbp-258h] BYREF
  std::_Ref_count_base **v79; // [rsp+1A8h] [rbp-240h]
  _BYTE v80[16]; // [rsp+1B0h] [rbp-238h] BYREF
  __int64 v81; // [rsp+1C0h] [rbp-228h] BYREF
  __int64 v82; // [rsp+1C8h] [rbp-220h] BYREF
  __int64 v83; // [rsp+1D0h] [rbp-218h]
  __int64 v84; // [rsp+1D8h] [rbp-210h]
  _QWORD v85[2]; // [rsp+1E0h] [rbp-208h] BYREF
  __m128i si128; // [rsp+1F0h] [rbp-1F8h]
  int v87; // [rsp+200h] [rbp-1E8h] BYREF
  __int64 v88; // [rsp+208h] [rbp-1E0h]
  __int64 v89; // [rsp+210h] [rbp-1D8h]
  __int64 v90; // [rsp+218h] [rbp-1D0h]
  int v91; // [rsp+220h] [rbp-1C8h]
  __int64 v92[5]; // [rsp+228h] [rbp-1C0h] BYREF
  char *v93; // [rsp+250h] [rbp-198h] BYREF
  __int64 v94[4]; // [rsp+258h] [rbp-190h] BYREF
  int v95; // [rsp+278h] [rbp-170h]
  unsigned __int64 v96; // [rsp+280h] [rbp-168h]
  char v97[24]; // [rsp+288h] [rbp-160h] BYREF
  void *v98; // [rsp+2A0h] [rbp-148h] BYREF
  __int64 v99[4]; // [rsp+2B8h] [rbp-130h] BYREF
  __int64 v100[3]; // [rsp+2D8h] [rbp-110h] BYREF
  __int64 v101; // [rsp+2F0h] [rbp-F8h] BYREF
  char *v102; // [rsp+2F8h] [rbp-F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v79 = a1;
  v53[0] = (JsonBuilder *)L"aemd";
  v53[1] = (JsonBuilder *)4;
  JsonBuilder::find<>(a2, (__int64)&v72, a3, (__m128i *)v53);
  if ( DWORD2(v72) )
  {
    try
    {
      if ( *(_BYTE *)(*(_QWORD *)v72 + 4LL * DWORD2(v72) + 7) != 0xFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x928,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x8007000DLL,
          v49);
      std::make_shared<Microsoft::Diagnostics::AggregateEventMetadata,>(v61);
      v56 = *(__m128i *)&off_180381250;
      v6 = v72;
      *(_OWORD *)v53 = v72;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        a2,
        (__int64)v53,
        &v56,
        1,
        (unsigned __int64 *)v61[0]);
      v56 = *(__m128i *)&off_180381220;
      *(_OWORD *)v53 = v6;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        a2,
        (__int64)v53,
        &v56,
        1,
        (unsigned __int64 *)v61[0] + 1);
      v56 = *(__m128i *)&off_180381200;
      *(_OWORD *)v53 = v6;
      LOBYTE(v7) = 1;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        a2,
        (__int64)v53,
        &v56,
        v7,
        (_DWORD *)v61[0] + 4);
      v56 = *(__m128i *)&off_180381210;
      *(_OWORD *)v53 = v6;
      LOBYTE(v8) = 1;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        a2,
        (__int64)v53,
        &v56,
        v8,
        (_DWORD *)v61[0] + 5);
      v9 = v61[0];
      v56 = *(__m128i *)&off_1803811E0;
      *(_OWORD *)v53 = v6;
      LOBYTE(v10) = 1;
      if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
             a2,
             (__int64)v53,
             &v56,
             v10,
             &v51) )
      {
        LOBYTE(v11) = v51;
        *((_BYTE *)v9 + 24) = *Microsoft::Diagnostics::EventAggregationMode::_from_integral((__int64)&v51, v11);
      }
      v56 = *(__m128i *)&off_180381230;
      *(_OWORD *)v53 = v6;
      LOBYTE(v12) = 1;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        a2,
        (__int64)v53,
        &v56,
        v12,
        (_DWORD *)v61[0] + 20);
      std::map<unsigned __int64,Microsoft::Diagnostics::AggregateField>::map<unsigned __int64,Microsoft::Diagnostics::AggregateField>(v78);
      v53[0] = (JsonBuilder *)L"agdps";
      v53[1] = (JsonBuilder *)5;
      JsonBuilder::find<>(a2, (__int64)&v62, (__int64)&v72, (__m128i *)v53);
      if ( v63 )
      {
        v13 = v62;
        if ( *(_BYTE *)(*v62 + 4LL * v63 + 7) != 0xFE )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x956,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x8007000DLL,
            v50);
        v51 = 0;
        v53[0] = (JsonBuilder *)&v51;
        v53[1] = (JsonBuilder *)&v52;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::FieldAggregationMode>(
          &v60,
          (unsigned __int8 **)v53);
        JsonBuilder::cbegin(v13, (__int64)v58, (__int64)&v62);
        v14 = v60;
        Index = (unsigned int)v58[1];
        v16 = v58[0];
        while ( 1 )
        {
          JsonBuilder::cend(v13, (__int64)&v59, (__int64)&v62);
          if ( Index == DWORD2(v59) )
            break;
          if ( *(_BYTE *)(*(_QWORD *)v16 + 4LL * Index + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x95D,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x87C52502LL,
              v50);
          *(_OWORD *)v68 = *(_OWORD *)&off_1803811C0;
          v54 = *(__m128i *)v58;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
            a2,
            (__int64)&v54,
            v68,
            0,
            (unsigned __int64 *)v69);
          v56.m128i_i64[0] = (__int64)L"agf";
          v56.m128i_i64[1] = 3LL;
          JsonBuilder::find<>(a2, (__int64)&v77, (__int64)v58, &v56);
          if ( v77.m128i_i32[2] )
          {
            if ( *(_BYTE *)(*(_QWORD *)v77.m128i_i64[0] + 4LL * v77.m128i_u32[2] + 7) != 0xFF )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x969,
                (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
                (const char *)0x8007000DLL,
                v50);
            *(_QWORD *)v68 = 0LL;
            v54 = *(__m128i *)&off_1803811E0;
            v17 = v77;
            v57 = v77;
            if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
                   a2,
                   (__int64)&v57,
                   &v54,
                   0,
                   (unsigned __int64 *)v68) )
            {
              v14 = v68[0] & 0x3FF;
            }
            v64 = 0LL;
            v65 = 0LL;
            v57 = *(__m128i *)&off_1803811A0;
            v54 = v17;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringVectorA(a2, (__int64)&v54, &v57, 1, &v64);
            v66 = 0LL;
            v67 = 0LL;
            v57 = *(__m128i *)&off_1803811B0;
            v54 = v17;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned long>(
              a2,
              (__int64)&v54,
              &v57,
              1,
              (__int64 *)&v66);
            std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(v53);
            v57 = v17;
            Microsoft::Diagnostics::ITriggerInst::ParseAggregateFieldValues(a2, &v57, v53);
            v81 = 0LL;
            v83 = 0LL;
            v84 = 7LL;
            v57 = *(__m128i *)&off_180381180;
            v54 = v17;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v54, &v57, 1, (__int64)&v81);
            v85[0] = 0LL;
            si128.m128i_i64[0] = 0LL;
            si128.m128i_i64[1] = 7LL;
            v57 = *(__m128i *)&off_180381190;
            v54 = v17;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v54, &v57, 0, (__int64)v85);
            v55[0] = 0;
            v57 = *(__m128i *)&off_180381160;
            v54 = v17;
            LOBYTE(v18) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
              a2,
              (__int64)&v54,
              &v57,
              v18,
              v55);
            v57 = *(__m128i *)&off_180381170;
            v54 = v17;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
              a2,
              (__int64)&v54,
              &v57,
              0,
              &v60);
            v57 = *(__m128i *)std::wstring::operator std::wstring_view(v85, &v75);
            LODWORD(v93) = v14;
            std::wstring::wstring(v94, &v57);
            v95 = v55[0];
            v96 = v60;
            std::vector<std::string>::vector<std::string>((__int64)v97, (__int64 *)&v64);
            std::vector<unsigned long>::vector<unsigned long>(&v98, (__int64)&v66);
            std::wstring::wstring(v99, (__int64)&v81);
            std::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>(
              v100,
              (__int64 *)v53);
            std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
              &v101,
              v69,
              (__int64)&v93);
            std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::insert<0,0>(
              (__int64 *)v78,
              (__int64)v80,
              &v101);
            Microsoft::Diagnostics::AggregateField::~AggregateField(&v102);
            Microsoft::Diagnostics::AggregateField::~AggregateField(&v93);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v81);
            std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>(
              (char **)v53,
              (__int64)v53);
            std::vector<unsigned int>::_Tidy((__int64)&v66);
            std::vector<std::string>::_Tidy((__int64)&v64);
          }
          Index = JsonBuilder::NextIndex(v16, Index);
          LODWORD(v58[1]) = Index;
        }
        if ( (char **)v61[0] + 8 != v78 )
          std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Move_assign(
            (char *)v61[0] + 64,
            v78);
      }
      *(_QWORD *)v68 = 0LL;
      v55[0] = 0;
      v85[0] = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>(&v73);
      v66 = 0LL;
      v19 = 0LL;
      v67 = 0LL;
      v64 = 0LL;
      v65 = 0LL;
      v56.m128i_i64[0] = (__int64)L"dmvs";
      v56.m128i_i64[1] = 4LL;
      JsonBuilder::find<>(a2, (__int64)v58, (__int64)&v72, &v56);
      if ( LODWORD(v58[1]) )
      {
        v20 = (__int64 *)v58[0];
        if ( *(_BYTE *)(*(_QWORD *)v58[0] + 4LL * LODWORD(v58[1]) + 7) != 0xFE )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x9B8,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x8007000DLL,
            v50);
        JsonBuilder::cbegin((__int64 *)v58[0], (__int64)v69, (__int64)v58);
        for ( i = (unsigned int)v69[1]; ; LODWORD(v69[1]) = i )
        {
          JsonBuilder::cend(v20, (__int64)&v57, (__int64)v58);
          if ( i == v57.m128i_i32[2] )
            break;
          if ( *(_BYTE *)(*(_QWORD *)v69[0] + 4LL * i + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x9BC,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x87C52502LL,
              v50);
          v54 = *(__m128i *)&off_180381220;
          v59 = *(_OWORD *)v69;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
            a2,
            (__int64)&v59,
            &v54,
            0,
            (unsigned __int64 *)v68);
          v56.m128i_i64[0] = (__int64)L"dmnep";
          v56.m128i_i64[1] = 5LL;
          JsonBuilder::find<>(a2, (__int64)&v62, (__int64)v69, &v56);
          if ( *(_BYTE *)(*v62 + 4LL * v63 + 7) != 0xFE )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x9C5,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x8007000DLL,
              v50);
          JsonBuilder::cbegin(v62, (__int64)v53, (__int64)&v62);
          v22 = (unsigned int)v53[1];
          while ( 1 )
          {
            JsonBuilder::cend(v62, (__int64)&v77, (__int64)&v62);
            if ( v22 == v77.m128i_i32[2] )
              break;
            v24 = v53[0];
            if ( *(_BYTE *)(*(_QWORD *)v53[0] + 4LL * v22 + 7) != 0xFF )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x9C9,
                (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
                (const char *)0x8007000DLL,
                v50);
            v54 = *(__m128i *)&off_180381120;
            v25 = *(_OWORD *)v53;
            v59 = *(_OWORD *)v53;
            LOBYTE(v23) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
              a2,
              (__int64)&v59,
              &v54,
              v23,
              v55);
            v54 = *(__m128i *)&off_180381110;
            v59 = v25;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned char>(
              a2,
              (__int64)&v59,
              &v54,
              0,
              (__int64 *)&v64);
            LODWORD(v60) = 0;
            v54 = *(__m128i *)&off_180381130;
            v59 = v25;
            LOBYTE(v26) = 0;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
              a2,
              (__int64)&v59,
              &v54,
              v26,
              &v60);
            v54 = *(__m128i *)&off_180381100;
            v59 = v25;
            Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v59, &v54, 0, (__int64)v85);
            v87 = v55[0];
            v27 = v65;
            v65 = 0LL;
            v28 = *((_QWORD *)&v64 + 1);
            v29 = v64;
            v64 = 0uLL;
            v88 = v29;
            v89 = v28;
            v90 = v27;
            v91 = v60;
            std::wstring::wstring(v92, (__int64)v85);
            std::vector<Microsoft::Diagnostics::DimensionValue>::push_back(&v66, &v87);
            Microsoft::Diagnostics::DimensionValue::~DimensionValue((Microsoft::Diagnostics::DimensionValue *)&v87);
            *((_QWORD *)&v64 + 1) = 0LL;
            v22 = JsonBuilder::NextIndex(v24, v22);
            LODWORD(v53[1]) = v22;
            v19 = v67;
          }
          v81 = *(_QWORD *)v68;
          v30 = v19;
          v19 = 0LL;
          v67 = 0LL;
          v31 = *((_QWORD *)&v66 + 1);
          v32 = v66;
          v66 = 0uLL;
          v82 = v32;
          v83 = v31;
          v84 = v30;
          std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>,0>>::insert<0,0>(
            (__int64 *)&v73,
            (__int64)v80,
            &v81);
          std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(&v82);
          std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(0LL, 0LL);
          *((_QWORD *)&v66 + 1) = 0LL;
          i = JsonBuilder::NextIndex(v69[0], i);
        }
        v33 = (char **)((char *)v61[0] + 32);
        if ( (char **)v61[0] + 4 != &v73 )
        {
          v34 = *v33;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,void *>>>(
            (__int64)v61[0] + 32,
            (__int64)v61[0] + 32,
            *((char **)*v33 + 1));
          *((_QWORD *)v34 + 1) = v34;
          *(_QWORD *)v34 = v34;
          *((_QWORD *)v34 + 2) = v34;
          v33[1] = 0LL;
          v35 = *v33;
          *v33 = v73;
          v73 = v35;
          v36 = v33[1];
          v33[1] = v74;
          v74 = v36;
        }
      }
      v75 = 0LL;
      v76 = 0LL;
      std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(&v70);
      v56.m128i_i64[0] = (__int64)L"dmfdId";
      v56.m128i_i64[1] = 6LL;
      JsonBuilder::find<>(a2, (__int64)v58, (__int64)&v72, &v56);
      if ( LODWORD(v58[1]) )
      {
        v37 = (__int64 *)v58[0];
        if ( *(_BYTE *)(*(_QWORD *)v58[0] + 4LL * LODWORD(v58[1]) + 7) != 0xFE )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x9F7,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)0x8007000DLL,
            v50);
        JsonBuilder::cbegin((__int64 *)v58[0], (__int64)v53, (__int64)v58);
        v38 = (unsigned int)v53[1];
        v39 = v53[0];
        while ( 1 )
        {
          JsonBuilder::cend(v37, (__int64)&v57, (__int64)v58);
          if ( v38 == v57.m128i_i32[2] )
            break;
          if ( *(_BYTE *)(*(_QWORD *)v39 + 4LL * v38 + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x9FB,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x87C52502LL,
              v50);
          v54 = *(__m128i *)&off_180381220;
          v40 = *(_OWORD *)v53;
          v59 = *(_OWORD *)v53;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
            a2,
            (__int64)&v59,
            &v54,
            0,
            (unsigned __int64 *)v68);
          v54 = *(__m128i *)&off_1803810F0;
          v59 = v40;
          Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<unsigned __int64>(
            a2,
            (__int64)&v59,
            &v54,
            0,
            (__int64 *)&v75);
          v81 = *(_QWORD *)v68;
          v41 = v76;
          v76 = 0LL;
          v42 = *((_QWORD *)&v75 + 1);
          v43 = v75;
          v75 = 0uLL;
          v82 = v43;
          v83 = v42;
          v84 = v41;
          std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::insert<0,0>(
            (__int64 *)&v70,
            (__int64)v80,
            &v81);
          std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v82);
          *((_QWORD *)&v75 + 1) = 0LL;
          v38 = JsonBuilder::NextIndex(v39, v38);
          LODWORD(v53[1]) = v38;
        }
        v44 = (char **)((char *)v61[0] + 48);
        if ( (char **)v61[0] + 6 != &v70 )
        {
          v45 = *v44;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
            (__int64)v61[0] + 48,
            (__int64)v61[0] + 48,
            *((__int64 **)*v44 + 1));
          *((_QWORD *)v45 + 1) = v45;
          *(_QWORD *)v45 = v45;
          *((_QWORD *)v45 + 2) = v45;
          v44[1] = 0LL;
          v46 = *v44;
          *v44 = v70;
          v70 = v46;
          v47 = v44[1];
          v44[1] = v71;
          v71 = v47;
        }
      }
      *a1 = v61[0];
      a1[1] = v61[1];
      *(_OWORD *)v61 = 0LL;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
        &v70,
        (__int64)&v70);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v75);
      std::vector<unsigned char>::_Tidy((__int64)&v64);
      std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(&v66);
      std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>,0>>(&v73);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>(v78);
      if ( v61[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v61[1]);
      result = a1;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA12,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        v48);
      result = v79;
      *v79 = 0LL;
      result[1] = 0LL;
    }
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  return result;
}
