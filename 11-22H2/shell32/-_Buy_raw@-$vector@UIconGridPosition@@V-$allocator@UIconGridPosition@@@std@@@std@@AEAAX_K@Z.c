/*
 * XREFs of ?_Buy_raw@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x1806B8C78
 * Callers:
 *     ?_Clear_and_reserve_geometric@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x180168328 (-_Clear_and_reserve_geometric@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@.c)
 *     ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x1806B724C (--0-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@V-$initializer_l.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180085DAC (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180251BEC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

char *__fastcall std::vector<IconGridPosition>::_Buy_raw(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rax
  char *result; // rax

  if ( a2 > 0x1555555555555555LL )
    std::_Throw_bad_array_new_length();
  v3 = 12 * a2;
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(12 * a2);
  *a1 = v4;
  a1[1] = v4;
  result = &v4[v3];
  a1[2] = result;
  return result;
}
