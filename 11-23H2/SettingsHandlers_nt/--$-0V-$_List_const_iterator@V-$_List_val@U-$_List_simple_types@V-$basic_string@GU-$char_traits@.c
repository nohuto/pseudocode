/*
 * XREFs of ??$?0V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800C2CDC
 * Callers:
 *     ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C3820 (-Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180034C20 (--1-$_Tidy_guard@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allo.c)
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x18004D55C (-_Buy_nonzero@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ??$_Uninitialized_copy@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@0@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x1800C2F5C (--$_Uninitialized_copy@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *std::vector<std::wstring>::vector<std::wstring>(_QWORD *a1, _QWORD *a2, _QWORD *a3, ...)
{
  unsigned __int64 v6; // rdx
  _QWORD *i; // rax
  _QWORD *v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD *);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v6 = 0LL;
  for ( i = a2; i != a3; i = (_QWORD *)*i )
    ++v6;
  if ( v6 )
  {
    std::vector<std::wstring>::_Buy_nonzero((__int64)a1, v6);
    v9 = a1;
    a1[1] = std::_Uninitialized_copy<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>(
              a2,
              a3,
              *a1,
              a1);
    v9 = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>((_QWORD **)va);
  }
  return a1;
}
