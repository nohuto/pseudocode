/*
 * XREFs of ??1directory_entry@filesystem@std@@QEAA@XZ
 * Callers:
 *     _std::filesystem::_Dir_enum_impl::_Dir_enum_impl_::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::filesystem::directory_entry::~directory_entry(std::filesystem::directory_entry *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 32);
}
