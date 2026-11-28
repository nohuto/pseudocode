/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@AEAV?$allocator@UFailureInfo@wil@@@0@AEA_K@Z @ 0x1802949C8
 * Callers:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x180294A74 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 * Callees:
 *     ??$_Get_size_of_n@$0JI@@std@@YA_K_K@Z @ 0x18018A938 (--$_Get_size_of_n@$0JI@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<wil::FailureInfo>>(__int64 a1, unsigned __int64 *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<152>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
