/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@0@Z @ 0x180131078
 * Callers:
 *     ?position_string@parse_error@detail@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBUposition_t@23@@Z @ 0x180130DF8 (-position_string@parse_error@detail@nlohmann@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?exception_message@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@@detail@2@@detail@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@AEBV45@@Z @ 0x180157C14 (-exception_message@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$c_ea_180157C14.c)
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C866C (-create@parse_error@detail@nlohmann@@SA-AV123@H_KAEBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ?exception_message@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@AEBV45@@Z @ 0x180296548 (-exception_message@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$c_ea_180296548.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x180120AA8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_constructor_concat.c)
 */

__int64 *__fastcall std::operator+<char>(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  std::string::string(a1, (__int64)a2, a2, a3);
  return a1;
}
