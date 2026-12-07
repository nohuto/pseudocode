/*
 * XREFs of _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ
 */

void **__fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>((void ***)(a2 + 104));
}
