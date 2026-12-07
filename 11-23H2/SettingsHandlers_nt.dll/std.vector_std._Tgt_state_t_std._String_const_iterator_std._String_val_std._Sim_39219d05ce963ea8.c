/*
 * XREFs of ??0?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_K@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  _OWORD *v5; // rdx
  _OWORD *v6; // rcx
  _OWORD *i; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(a2[1] - *a2) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    }
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Buy_raw(
      a1,
      v4);
    v5 = (_OWORD *)a2[1];
    v6 = (_OWORD *)*a1;
    for ( i = (_OWORD *)*a2; i != v5; ++i )
    {
      *v6++ = *i;
    }
    v9 = 0LL;
    a1[1] = v6;
    std::_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>::~_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>(&v9);
  }
  return a1;
}
