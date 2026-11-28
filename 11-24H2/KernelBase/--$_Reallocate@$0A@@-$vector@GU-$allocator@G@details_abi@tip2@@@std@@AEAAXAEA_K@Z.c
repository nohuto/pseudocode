/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x18012323C
 * Callers:
 *     ?reserve@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180111468 (-reserve@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Reallocate<0>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rdi
  PVOID FastFailOnErr; // rbx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  if ( (unsigned __int64)*a2 > 0x7FFFFFFFFFFFFFFFLL )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x2A,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)0x8000000BLL,
      v7);
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(2 * *a2);
  memmove_0(FastFailOnErr, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Change_array(
           a1,
           (char *)FastFailOnErr,
           v4,
           *a2);
}
