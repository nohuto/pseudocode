/*
 * XREFs of _StartupNotification::ShowStartupAppNotification_::_1_::dtor$11
 * Callers:
 *     <none>
 * Callees:
 *     ??1factory_count_guard@impl@winrt@@QEAA@XZ
 */

void __fastcall StartupNotification::ShowStartupAppNotification_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  winrt::impl::factory_count_guard::~factory_count_guard((volatile signed __int64 **)(a2 + 168));
}
