/*
 * XREFs of ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800845E8
 * Callers:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800844A0 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x180140E5C (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PVOID __fastcall tip::details_abi::allocator<unsigned int>::allocate(__int64 a1, unsigned __int64 a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)0x8000000BLL,
      v3);
  return tip::details_abi::RtlAllocateFastFailOnErr(4 * a2);
}
