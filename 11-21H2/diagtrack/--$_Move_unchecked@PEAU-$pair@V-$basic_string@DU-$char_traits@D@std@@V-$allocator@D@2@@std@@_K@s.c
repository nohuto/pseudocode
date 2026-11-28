/*
 * XREFs of ??$_Move_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00@Z @ 0x18026D2E0
 * Callers:
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$2 @ 0x180327778 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_180327778.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18026D040 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@$0A@@-$pair@V.c)
 */

__int64 __fastcall std::_Move_unchecked<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 40LL )
  {
    std::pair<std::string,unsigned __int64>::operator=<std::pair<std::string,unsigned __int64>,0>(a3, i);
    a3 += 40LL;
  }
  return a3;
}
