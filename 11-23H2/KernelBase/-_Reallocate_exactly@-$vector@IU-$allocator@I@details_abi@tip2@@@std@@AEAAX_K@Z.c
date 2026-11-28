/*
 * XREFs of ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAX_K@Z @ 0x1800DDB70
 * Callers:
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x1800DEFA4 (-reserve@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?allocate@?$allocator@I@details_abi@tip2@@QEAAPEAI_K@Z @ 0x1800DDEB8 (-allocate@-$allocator@I@details_abi@tip2@@QEAAPEAI_K@Z.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocate_exactly(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  void *v5; // rbx

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  v5 = (void *)tip2::details_abi::allocator<unsigned int>::allocate(a1, a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Change_array(a1, (char *)v5, v4, a2);
}
