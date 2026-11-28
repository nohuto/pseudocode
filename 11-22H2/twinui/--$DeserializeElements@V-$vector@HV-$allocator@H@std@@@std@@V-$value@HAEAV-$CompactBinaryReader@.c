/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180290EC8
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1802913A0 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x180291604 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x18029D88C (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x1802A0300 (-erase@-$vector@HV-$allocator@H@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

unsigned __int64 __fastcall bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 *a1,
        __int64 *a2,
        unsigned int a3)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  char v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0;
  v4 = *a1;
  result = (a1[1] - v4) >> 2;
  if ( a3 >= result )
  {
    if ( a3 > result )
      result = std::vector<int>::_Insert_n(a1, &v11, a1[1], a3 - result, &v12);
  }
  else
  {
    result = std::vector<int>::erase(a1, &v11, v4 + 4LL * a3, a1[1]);
  }
  v7 = *a1;
  v8 = a1[1];
  while ( v7 != v8 )
  {
    v9 = *a2;
    v10 = v7;
    v7 += 4LL;
    *((_BYTE *)a2 + 8) = 0;
    result = bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(v9, v10);
  }
  return result;
}
