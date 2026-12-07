/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z
 */

unsigned __int64 __fastcall bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  _DWORD *v4; // rcx
  unsigned __int64 result; // rax
  _DWORD *v7; // rbx
  _DWORD *v8; // rdi
  __int64 v9; // rcx
  _DWORD *v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-18h]
  char *v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  v4 = *(_DWORD **)a1;
  result = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v4) >> 2;
  if ( a3 >= result )
  {
    if ( a3 > result )
    {
      result = (unsigned __int64)std::vector<int>::_Insert_n(a1, &v12, *(_DWORD **)(a1 + 8), a3 - result, &v13);
    }
  }
  else
  {
    result = (unsigned __int64)std::vector<int>::erase((_QWORD *)a1, &v12, (char *)&v4[a3], *(char **)(a1 + 8), v11);
  }
  v7 = *(_DWORD **)a1;
  v8 = *(_DWORD **)(a1 + 8);
  while ( v7 != v8 )
  {
    v9 = *(_QWORD *)a2;
    v10 = v7++;
    *(_BYTE *)(a2 + 8) = 0;
    result = bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(v9, v10);
  }
  return result;
}
