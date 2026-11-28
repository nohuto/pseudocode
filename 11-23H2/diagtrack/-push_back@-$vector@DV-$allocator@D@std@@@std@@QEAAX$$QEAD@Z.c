/*
 * XREFs of ?push_back@?$vector@DV?$allocator@D@std@@@std@@QEAAX$$QEAD@Z @ 0x1801394E0
 * Callers:
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@@detail@2@@detail@nlohmann@@AEAAHXZ @ 0x1801605D8 (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1801605D8.c)
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAAHXZ @ 0x180296920 (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_180296920.c)
 *     ?reset@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAAXXZ @ 0x180296EFC (-reset@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@_ea_180296EFC.c)
 * Callees:
 *     <none>
 */

char __fastcall std::vector<char>::push_back(__int64 a1, char *a2)
{
  char *v3; // rdx
  char result; // al

  v3 = *(char **)(a1 + 8);
  if ( v3 == *(char **)(a1 + 16) )
    return std::vector<char>::_Emplace_reallocate<char>(a1, v3, a2);
  result = *a2;
  *v3 = *a2;
  ++*(_QWORD *)(a1 + 8);
  return result;
}
