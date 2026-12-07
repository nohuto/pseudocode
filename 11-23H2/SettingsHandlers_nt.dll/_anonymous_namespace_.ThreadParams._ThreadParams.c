/*
 * XREFs of _anonymous_namespace_::ThreadParams::_ThreadParams
 * Callers:
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall anonymous_namespace_::ThreadParams::_ThreadParams(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 40);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return std::wstring::_Tidy_deallocate(a1);
}
