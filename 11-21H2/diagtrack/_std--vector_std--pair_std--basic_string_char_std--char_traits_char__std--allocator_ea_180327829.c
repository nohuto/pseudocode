/*
 * XREFs of _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$4 @ 0x180327829
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@0@Z @ 0x18016ABAC (-_Destroy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ?_Umove@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@PEAU32@00@Z @ 0x180222A00 (-_Umove@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  char ***v3; // rbx
  __int64 v4; // rcx

  v3 = *(char ****)(a2 + 128);
  std::vector<std::pair<std::string,unsigned __int64>>::_Umove(a1, *(_QWORD **)(a2 + 152), *v3, *(_OWORD **)(a2 + 136));
  std::vector<std::pair<std::string,unsigned __int64>>::_Destroy(v4, *(char ***)(a2 + 152), *v3);
  *v3 = *(char ***)(a2 + 32);
  throw;
}
