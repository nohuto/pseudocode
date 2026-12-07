/*
 * XREFs of ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 *     _lambda_88c52b909d46191f2a7b9cf853665f36_::operator()
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0filesystem_error@filesystem@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBVpath@12@Verror_code@2@@Z
 *     ?_Refresh@file_status@filesystem@std@@QEAAXW4__std_win_error@@AEBU__std_fs_stats@@@Z
 *     __std_fs_get_stats
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::filesystem::exists(void **this, const struct std::filesystem::path *a2)
{
  void **v2; // rdi
  char v3; // bl
  __int64 v5; // [rsp+20h] [rbp-89h] BYREF
  DWORD stats; // [rsp+28h] [rbp-81h]
  __int128 v7[2]; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE pExceptionObject[144]; // [rsp+70h] [rbp-39h] BYREF

  v2 = this;
  v3 = 0;
  LODWORD(v5) = 0;
  if ( (unsigned __int64)this[3] >= 8 )
  {
    this = (void **)*this;
  }
  stats = _std_fs_get_stats((LPCWSTR)this, (__int64)v7, 3, -1);
  std::filesystem::file_status::_Refresh((unsigned int *)&v5, stats, (__int64)v7);
  LODWORD(v7[0]) = stats;
  *((_QWORD *)&v7[0] + 1) = &`std::_Immortalize_memcpy_image<std::_System_error_category>'::`2'::_Static;
  if ( (_DWORD)v5 )
  {
    return (_DWORD)v5 != 1;
  }
  if ( stats )
  {
    std::string::string((__int64)v8, "exists");
    std::filesystem::filesystem_error::filesystem_error((__int64)pExceptionObject, (__int64)v8, v2, v7, v5);
    throw (std::filesystem::filesystem_error *)pExceptionObject;
  }
  return v3;
}
