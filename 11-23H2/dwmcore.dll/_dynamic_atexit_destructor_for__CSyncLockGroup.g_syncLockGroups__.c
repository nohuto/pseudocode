/*
 * XREFs of _dynamic_atexit_destructor_for__CSyncLockGroup::g_syncLockGroups__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@AEAAXXZ
 */

void dynamic_atexit_destructor_for__CSyncLockGroup::g_syncLockGroups__()
{
  std::vector<std::unique_ptr<CSyncLockGroup>>::_Tidy((__int64)&CSyncLockGroup::g_syncLockGroups);
}
