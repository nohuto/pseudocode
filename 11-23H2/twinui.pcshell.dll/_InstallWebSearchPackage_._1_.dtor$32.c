/*
 * XREFs of _InstallWebSearchPackage_::_1_::dtor$32
 * Callers:
 *     <none>
 * Callees:
 *     ??1factory_count_guard@impl@winrt@@QEAA@XZ
 */

void __fastcall InstallWebSearchPackage_::_1_::dtor_32(__int64 a1, __int64 a2)
{
  winrt::impl::factory_count_guard::~factory_count_guard((volatile signed __int64 **)(a2 + 384));
}
