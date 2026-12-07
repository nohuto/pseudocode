/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@JV?$allocator@J@std@@@std@@AEAAXXZ
 * Callers:
 *     ??0?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@1@AEBV?$allocator@J@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 */

_QWORD *__fastcall std::list<long>::_Alloc_sentinel_and_proxy(_QWORD *a1)
{
  unsigned __int64 size_of; // rax
  _QWORD *result; // rax

  size_of = std::_Get_size_of_n<24>(1uLL);
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *result = result;
  result[1] = result;
  *a1 = result;
  return result;
}
