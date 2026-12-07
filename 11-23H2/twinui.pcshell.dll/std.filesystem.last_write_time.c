/*
 * XREFs of ?last_write_time@filesystem@std@@YA?AV?$time_point@U_File_time_clock@filesystem@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@@chrono@2@AEBVpath@12@@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?_Throw_fs_error@filesystem@std@@YAXPEBDW4__std_win_error@@AEBVpath@12@@Z
 *     __std_fs_get_stats
 */

_QWORD *__fastcall std::filesystem::last_write_time(_QWORD *a1, __int64 a2)
{
  const WCHAR *v4; // rcx
  DWORD stats; // eax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  v4 = (const WCHAR *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
  {
    v4 = *(const WCHAR **)a2;
  }
  stats = _std_fs_get_stats(v4, (__int64)v7, 33, -1);
  if ( stats )
  {
    *a1 = 0x8000000000000000uLL;
    std::filesystem::_Throw_fs_error("last_write_time", stats, (void **)a2);
  }
  *a1 = v7[0];
  return a1;
}
