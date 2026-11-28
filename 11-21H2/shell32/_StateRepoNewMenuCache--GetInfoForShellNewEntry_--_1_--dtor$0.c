/*
 * XREFs of _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$0 @ 0x180151C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(a2 + 168);
}
