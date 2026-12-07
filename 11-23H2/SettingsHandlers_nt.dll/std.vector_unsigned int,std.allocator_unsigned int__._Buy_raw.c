/*
 * XREFs of ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ??$_Construct_n@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 */

char *__fastcall std::vector<unsigned int>::_Buy_raw(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rax
  char *result; // rax

  size_of = std::_Get_size_of_n<4>(a2);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *a1 = v5;
  a1[1] = v5;
  result = (char *)v5 + 4 * a2;
  a1[2] = result;
  return result;
}
