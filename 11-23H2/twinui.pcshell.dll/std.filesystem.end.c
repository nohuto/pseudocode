/*
 * XREFs of ?end@filesystem@std@@YA?AVdirectory_iterator@12@V312@@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CheckForNewStartupAppAdded@StartupFolderNotification@@UEAAX_N@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall std::filesystem::end(_QWORD *a1, __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  return a1;
}
