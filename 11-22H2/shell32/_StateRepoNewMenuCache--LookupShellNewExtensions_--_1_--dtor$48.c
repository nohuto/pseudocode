/*
 * XREFs of _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$48 @ 0x1801856A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor_48(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(a2 + 192);
}
