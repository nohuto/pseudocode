/*
 * XREFs of ?allocate@?$allocator@G@details_abi@tip2@@QEAAPEAG_K@Z @ 0x1800DDE6C
 * Callers:
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x1800CECB4 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAX_K@Z @ 0x1800DDB04 (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180130AD0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void *__fastcall tip2::details_abi::allocator<unsigned short>::allocate(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v3 = wil::verify_hresult<long>(2147483659LL);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v3,
      v4);
  }
  return tip2::details_abi::RtlAllocateFastFailOnErr(2 * a2, a2);
}
