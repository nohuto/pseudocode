/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1803111E8
 * Callers:
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1803112C8 (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 * Callees:
 *     ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z @ 0x180199B0C (--$_Get_size_of_n@$0II@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::ReadResult>>(
        __int64 a1,
        unsigned __int64 *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<136>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
