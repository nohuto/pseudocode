/*
 * XREFs of _anonymous_namespace_::ThreadParams::_ThreadParams @ 0x1800E3E5C
 * Callers:
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0 @ 0x1800E3E2C (std--unique_ptr__anonymous_namespace_--ThreadParams_std--default_delete__anonymous__ea_1800E3E2C.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall anonymous_namespace_::ThreadParams::_ThreadParams(void **a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a1[5];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::wstring::_Tidy_deallocate(a1);
}
