/*
 * XREFs of _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$2 @ 0x180363BA3
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800C0480 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800C0FCC (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18028BAF0 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@$0A@@-$pair@V.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rsi
  _OWORD *v4; // rbx
  char ***v5; // r14
  char **v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rsi
  char **v9; // rbx

  v3 = a2[19];
  v4 = (_OWORD *)a2[17];
  std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
    (_QWORD *)v4 + 5 * v3,
    &v4[5 * v3],
    v4);
  v5 = (char ***)a2[16];
  v6 = *v5;
  v7 = (__int64)&v4[5 * v3];
  if ( (char **)v7 != *v5 )
  {
    v8 = a2[6] - 80 * v3 - (_QWORD)v4;
    do
    {
      std::pair<std::string,unsigned __int64>::operator=<std::pair<std::string,unsigned __int64>,0>(v8 + v7, v7);
      v7 += 40LL;
    }
    while ( (char **)v7 != v6 );
  }
  v9 = (char **)a2[4];
  std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v9, *v5);
  *v5 = v9;
  throw;
}
