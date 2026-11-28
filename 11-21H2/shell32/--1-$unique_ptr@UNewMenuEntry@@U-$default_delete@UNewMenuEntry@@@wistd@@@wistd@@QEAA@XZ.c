/*
 * XREFs of ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ @ 0x180541330
 * Callers:
 *     __lambda_edb4a53ae6b19fee20bcd6679e40dc3e_::operator()_::_1_::dtor$1 @ 0x1801222C8 (__lambda_edb4a53ae6b19fee20bcd6679e40dc3e_--operator()_--_1_--dtor$1.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$0 @ 0x180151C70 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$0.c)
 *     _StateRepoNewMenuCache::AddShellNewExtension_::_1_::dtor$1 @ 0x180151F30 (_StateRepoNewMenuCache--AddShellNewExtension_--_1_--dtor$1.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800D7E18 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

NewMenuEntry *__fastcall wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(
        NewMenuEntry **a1)
{
  NewMenuEntry *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return NewMenuEntry::`scalar deleting destructor'(result);
  return result;
}
