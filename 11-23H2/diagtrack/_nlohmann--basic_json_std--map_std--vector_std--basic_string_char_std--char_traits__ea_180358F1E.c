/*
 * XREFs of _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::at_::_1_::catch$7 @ 0x180358F1E
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800A67B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x180111BAC (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ??$?0PEAD$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18011AF38 (--$-0PEAD$0A@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$alloc.c)
 *     ?create@out_of_range@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130A60 (-create@out_of_range@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1801315A0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801315A0.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::at_::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  _BYTE *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax

  v3 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>(a2 + 277, *(_QWORD *)(a2 + 40));
  std::string::string(a2 + 160, v3, (_BYTE *)(a2 + 277));
  v4 = std::operator+<char>((_QWORD *)(a2 + 192), "array index ", (_QWORD *)(a2 + 160));
  v5 = std::operator+<char>((_QWORD *)(a2 + 224), v4, (__int64)" is out of range");
  nlohmann::detail::out_of_range::create((nlohmann::detail::exception *)(a2 + 48), 0x191u, (__int64)v5);
  throw (nlohmann::detail::out_of_range *)(a2 + 48);
}
