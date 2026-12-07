/*
 * XREFs of ??$_Assign_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<unsigned int>::_Assign_range<unsigned int *>(void **a1, const void *a2, __int64 a3)
{
  size_t v4; // rsi
  unsigned __int64 v6; // rdx
  char *v7; // rbx
  char *result; // rax

  v4 = a3 - (_QWORD)a2;
  v6 = (a3 - (__int64)a2) >> 2;
  if ( v6 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
  {
    std::vector<unsigned int>::_Clear_and_reserve_geometric(a1, v6);
  }
  v7 = (char *)*a1;
  memmove_0(*a1, a2, v4);
  result = &v7[v4];
  a1[1] = &v7[v4];
  return result;
}
