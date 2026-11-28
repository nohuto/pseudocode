/*
 * XREFs of ??$_Assign_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x1800C8970
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CCC5C (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800D0128 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 */

size_t __fastcall std::vector<unsigned int>::_Assign_range<unsigned int *>(__int64 *a1, const void *a2, __int64 a3)
{
  size_t v4; // rsi
  __int64 v6; // rbx
  size_t result; // rax

  v4 = a3 - (_QWORD)a2;
  if ( (a3 - (__int64)a2) >> 2 > (unsigned __int64)((a1[2] - *a1) >> 2) )
    std::vector<unsigned int>::_Clear_and_reserve_geometric();
  v6 = *a1;
  memmove_0((void *)*a1, a2, v4);
  result = v4 + v6;
  a1[1] = v4 + v6;
  return result;
}
