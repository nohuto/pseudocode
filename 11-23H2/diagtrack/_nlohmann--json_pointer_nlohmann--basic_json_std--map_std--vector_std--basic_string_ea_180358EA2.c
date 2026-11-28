/*
 * XREFs of _nlohmann::json_pointer_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_______::array_index_::_1_::catch$10 @ 0x180358EA2
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800A67B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?create@out_of_range@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130A60 (-create@out_of_range@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180130CF0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180130CF0.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn nlohmann::json_pointer_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_______::array_index_::_1_::catch_10(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  _QWORD *v4; // rax

  v3 = std::operator+<char>((void *)(a2 + 376), (__int64)"unresolved reference token '", *(_QWORD **)(a2 + 40));
  v4 = std::operator+<char>((_QWORD *)(a2 + 344), v3, (__int64)"'");
  nlohmann::detail::out_of_range::create((nlohmann::detail::exception *)(a2 + 160), 0x194u, (__int64)v4);
  throw (nlohmann::detail::out_of_range *)(a2 + 160);
}
