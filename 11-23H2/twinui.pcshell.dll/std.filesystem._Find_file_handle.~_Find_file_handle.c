/*
 * XREFs of ??1_Find_file_handle@filesystem@std@@QEAA@XZ
 * Callers:
 *     _std::filesystem::_Dir_enum_impl::_Dir_enum_impl_::_1_::dtor$1
 *     _std::filesystem::_Dir_enum_impl::_Initialize_dir_enum_std::filesystem::_Dir_enum_impl__::_1_::dtor$3
 * Callees:
 *     __std_fs_directory_iterator_close
 */

void __fastcall std::filesystem::_Find_file_handle::~_Find_file_handle(void **this)
{
  _std_fs_directory_iterator_close(*this);
}
