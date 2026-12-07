/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEAV10@_KAEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K1@Z
 */

void __fastcall std::vector<std::string>::_Resize_reallocate<std::_Value_init_tag>(_QWORD **a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // r15
  SIZE_T size_of; // rax
  _QWORD *v7; // rsi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // [rsp+70h] [rbp+18h]

  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v4 = ((char *)a1[1] - (char *)*a1) >> 5;
  v5 = std::vector<ShellItemData>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<32>(v5);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  try
  {
    v12 = std::_Uninitialized_value_construct_n<std::allocator<std::string>>(&v7[4 * v4], a2 - v4);
    std::_Uninitialized_move<std::string *>(*a1, a1[1], (__int64)v7);
    v8 = v5;
    v9 = a2;
    v10 = (__int64)v7;
    v11 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::string>>((__int64)&v7[4 * v4], (__int64)v12);
    std::_Deallocate<16,0>(v7, 32 * v5);
    throw;
  }
  std::vector<std::string>::_Change_array(v11, v10, v9, v8);
}
