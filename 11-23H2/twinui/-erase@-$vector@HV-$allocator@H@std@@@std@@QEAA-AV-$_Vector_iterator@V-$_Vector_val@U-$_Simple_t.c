/*
 * XREFs of ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x18029FD90
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180290820 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802908BC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180290958 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 * Callees:
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 */

char **__fastcall std::vector<int>::erase(_QWORD *a1, char **a2, char *a3, char *a4)
{
  size_t v7; // rdi
  char **result; // rax

  if ( a3 == (char *)*a1 && a4 == (char *)a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v7 = 4 * ((__int64)(a1[1] - (_QWORD)a4) >> 2);
    memmove_0(a3, a4, v7);
    a1[1] = &a3[v7];
  }
  result = a2;
  *a2 = a3;
  return result;
}
