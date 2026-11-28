/*
 * XREFs of ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x180140E5C
 * Callers:
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z @ 0x180140F60 (-reserve@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800845E8 (-allocate@-$allocator@I@details_abi@tip@@QEAAPEAI_K@Z.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Reallocate_exactly(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  PVOID v5; // rbx

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  v5 = tip::details_abi::allocator<unsigned int>::allocate(a1, a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Change_array(a1, (char *)v5, v4, a2);
}
