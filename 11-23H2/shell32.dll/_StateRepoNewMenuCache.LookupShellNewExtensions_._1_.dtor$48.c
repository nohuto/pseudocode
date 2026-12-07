/*
 * XREFs of _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$48
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ
 */

void **__fastcall StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor_48(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>((void ***)(a2 + 192));
}
