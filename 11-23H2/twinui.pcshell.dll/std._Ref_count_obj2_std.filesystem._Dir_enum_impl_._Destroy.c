/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@U_Dir_enum_impl@filesystem@std@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __std_fs_directory_iterator_close
 */

__int64 __fastcall std::_Ref_count_obj2<std::filesystem::_Dir_enum_impl>::_Destroy(__int64 a1)
{
  _std_fs_directory_iterator_close(*(void **)(a1 + 80));
  return std::wstring::_Tidy_deallocate(a1 + 48);
}
