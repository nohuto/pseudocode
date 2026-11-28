/*
 * XREFs of ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x1801BBAD8
 * Callers:
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB440 (-GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BBB20 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801BAAE8 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801BDEBC (-IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::GetValue(SystemSettings::Taskbar::TaskbarLocation *this)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v2; // rcx
  __int64 result; // rax

  if ( (int)SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(this) < 0 )
    return 0LL;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsMultimonTaskbarEnabled(v2) )
    return *((unsigned int *)this + 91);
  result = 4LL;
  if ( *((_DWORD *)this + 92) != 4 )
    return *((unsigned int *)this + 91);
  return result;
}
