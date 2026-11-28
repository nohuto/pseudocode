/*
 * XREFs of ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800CD21C
 * Callers:
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$0 @ 0x18023FC3E (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_short___.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$1 @ 0x18023FC50 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18023FC50.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Do_rep0_::_1_::dtor$0 @ 0x18024022B (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18024022B.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Do_rep0_::_1_::dtor$1 @ 0x18024023D (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18024023D.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Do_rep_::_1_::dtor$0 @ 0x18024024F (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18024024F.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1)
{
  char *v2; // rcx
  char *v3; // rcx

  v2 = (char *)a1[5];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (a1[7] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL);
    a1[5] = 0LL;
    a1[6] = 0LL;
    a1[7] = 0LL;
  }
  v3 = (char *)a1[1];
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, (a1[3] - (_QWORD)v3) & 0xFFFFFFFFFFFFFFFCuLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
