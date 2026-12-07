/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z
 */

unsigned __int64 __fastcall bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 *a2,
        unsigned int a3)
{
  _DWORD *v4; // rcx
  unsigned __int64 result; // rax
  _DWORD *v7; // rbx
  _DWORD *v8; // rdi
  _DWORD *v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-18h]
  char *v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0;
  v4 = *(_DWORD **)a1;
  result = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v4) >> 2;
  if ( a3 >= result )
  {
    if ( a3 > result )
    {
      result = (unsigned __int64)std::vector<int>::_Insert_n(a1, &v11, *(_DWORD **)(a1 + 8), a3 - result, &v12);
    }
  }
  else
  {
    result = (unsigned __int64)std::vector<int>::erase((_QWORD *)a1, &v11, (char *)&v4[a3], *(char **)(a1 + 8), v10);
  }
  v7 = *(_DWORD **)a1;
  v8 = *(_DWORD **)(a1 + 8);
  while ( v7 != v8 )
  {
    v9 = v7++;
    result = bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(a2, v9);
  }
  return result;
}
