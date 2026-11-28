/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CA754
 * Callers:
 *     ??0?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$regex_traits@G@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@61@@Z @ 0x1800CB92C (--0-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV-$r.c)
 * Callees:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x1800CAFDC (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 */

void __fastcall std::vector<std::_Loop_vals_t>::_Resize<std::_Value_init_tag>(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx

  v3 = (__int64)(a1[1] - *a1) >> 4;
  if ( a2 >= v3 )
  {
    if ( a2 > v3 )
    {
      if ( a2 <= (__int64)(a1[2] - *a1) >> 4 )
        a1[1] = std::_Uninitialized_value_construct_n<std::allocator<std::_Loop_vals_t>>(a1[1], a2 - v3);
      else
        std::vector<std::_Loop_vals_t>::_Resize_reallocate<std::_Value_init_tag>(a1);
    }
  }
  else
  {
    a1[1] = *a1 + 16 * a2;
  }
}
