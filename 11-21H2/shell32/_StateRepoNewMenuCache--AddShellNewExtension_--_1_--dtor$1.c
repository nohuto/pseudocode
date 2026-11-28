/*
 * XREFs of _StateRepoNewMenuCache::AddShellNewExtension_::_1_::dtor$1 @ 0x180151F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepoNewMenuCache::AddShellNewExtension_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(a2 + 104);
}
