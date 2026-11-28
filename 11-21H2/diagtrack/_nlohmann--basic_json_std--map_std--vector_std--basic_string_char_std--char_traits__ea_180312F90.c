/*
 * XREFs of _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$65 @ 0x180312F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor_65(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 0x10000) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~0x10000u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)(a2 + 304));
  }
}
