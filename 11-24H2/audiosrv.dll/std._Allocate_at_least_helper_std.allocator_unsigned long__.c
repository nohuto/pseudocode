/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@K@std@@@std@@YAPEAKAEAV?$allocator@K@0@AEA_K@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 */

LPVOID __fastcall std::_Allocate_at_least_helper<std::allocator<unsigned long>>(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 size_of; // rax

  size_of = std::_Get_size_of_n<4>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
