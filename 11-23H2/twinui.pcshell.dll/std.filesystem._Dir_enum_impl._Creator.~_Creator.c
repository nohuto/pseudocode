/*
 * XREFs of ??1_Creator@_Dir_enum_impl@filesystem@std@@QEAA@XZ
 * Callers:
 *     _std::filesystem::_Dir_enum_impl::_Initialize_dir_enum_std::filesystem::_Dir_enum_impl__::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __std_fs_directory_iterator_close
 */

void __fastcall std::filesystem::_Dir_enum_impl::_Creator::~_Creator(void **this)
{
  _std_fs_directory_iterator_close(this[4]);
  std::wstring::_Tidy_deallocate((__int64)this);
}
