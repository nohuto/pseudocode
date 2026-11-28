/*
 * XREFs of ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D7E20
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180009AC8 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$0 @ 0x180185366 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$0.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$48 @ 0x1801856A0 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$48.c)
 *     __lambda_21b30e13afd4e3ae17e78536ee324611_::operator()_::_1_::dtor$1 @ 0x1805DDDE9 (__lambda_21b30e13afd4e3ae17e78536ee324611_--operator()_--_1_--dtor$1.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1805DDF18 (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18006A99C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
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
