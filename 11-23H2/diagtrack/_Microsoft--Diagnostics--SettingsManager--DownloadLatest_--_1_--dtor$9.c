/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$9 @ 0x180351E7E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 560);
}
