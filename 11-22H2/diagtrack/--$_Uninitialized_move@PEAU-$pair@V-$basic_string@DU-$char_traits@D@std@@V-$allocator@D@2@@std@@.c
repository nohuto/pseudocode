/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800BCB24
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@QEAU21@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x1800BC9CC (--$_Emplace_reallocate@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEA_K@-$vector@U-$pa.c)
 *     ??$_Insert_range@PEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@@1@PEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@1Uforward_iterator_tag@1@@Z @ 0x18028CD04 (--$_Insert_range@PEBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std.c)
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$2 @ 0x180365865 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_180365865.c)
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$4 @ 0x180365944 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_180365944.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800BD670 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
        _QWORD *a1,
        _QWORD *a2,
        _OWORD *a3)
{
  _OWORD *v3; // rbx
  char *v4; // r8
  _QWORD *v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = (char *)((char *)a3 - (char *)a1);
    v5 = a1 + 3;
    do
    {
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 8) = 0LL;
      *(_QWORD *)&v4[(_QWORD)v5] = 0LL;
      *v3 = *(_OWORD *)(v5 - 3);
      v3[1] = *(_OWORD *)(v5 - 1);
      *(v5 - 1) = 0LL;
      v3 = (_OWORD *)((char *)v3 + 40);
      *v5 = 15LL;
      *((_BYTE *)v5 - 24) = 0;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 + 8) = v5[1];
      v5 += 5;
    }
    while ( v5 - 3 != a2 );
  }
  std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v3);
  return v3;
}
