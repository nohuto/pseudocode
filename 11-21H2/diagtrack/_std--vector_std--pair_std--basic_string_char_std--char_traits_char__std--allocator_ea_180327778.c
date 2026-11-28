/*
 * XREFs of _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$2 @ 0x180327778
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@0@Z @ 0x18016ABAC (-_Destroy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ?_Umove@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@PEAU32@00@Z @ 0x180222A00 (-_Umove@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V.c)
 *     ??$_Move_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00@Z @ 0x18026D2E0 (--$_Move_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@s.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  _OWORD *v4; // r9
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // r8
  __int64 *v8; // rdi
  char **v9; // rbx
  __int64 v10; // rcx

  v3 = a2[19];
  v4 = (_OWORD *)a2[17];
  v5 = &v4[5 * v3];
  v6 = (_QWORD *)v4 + 5 * v3;
  std::vector<std::pair<std::string,unsigned __int64>>::_Umove(v3, v6, v5, v4);
  v7 = (__int64)v6;
  v8 = (__int64 *)a2[16];
  std::_Move_unchecked<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *>(
    (__int64)v5,
    *v8,
    v7);
  v9 = (char **)a2[4];
  std::vector<std::pair<std::string,unsigned __int64>>::_Destroy(v10, v9, (char **)*v8);
  *v8 = (__int64)v9;
  throw;
}
