/*
 * XREFs of ??1StartupNotification@@QEAA@XZ
 * Callers:
 *     _StartupFolderNotification::StartupFolderNotification_::_1_::dtor$2
 *     _StartupRegKeyNotification::StartupRegKeyNotification_::_1_::dtor$3
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall StartupNotification::~StartupNotification(StartupNotification *this)
{
  HKEY v2; // rcx

  std::wstring::_Tidy_deallocate((__int64)this + 24);
  v2 = (HKEY)*((_QWORD *)this + 1);
  if ( v2 )
  {
    RegCloseKey(v2);
  }
}
