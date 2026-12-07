/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ
 * Callers:
 *     _std::filesystem::_Throw_fs_error_::_1_::dtor$4
 *     _std::filesystem::filesystem_error::filesystem_error_::_1_::dtor$0
 *     _std::filesystem::filesystem_error::filesystem_error_::_1_::dtor$0_0
 * Callees:
 *     _o___std_exception_destroy_0
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
}
