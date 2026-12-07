/*
 * XREFs of ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?EnsureStringsLoaded@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ
 *     ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(
        SystemSettings::Taskbar::TaskbarLocation *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 372) )
  {
    return 0LL;
  }
  v2 = SystemSettings::Taskbar::TaskbarLocation::EnsureStringsLoaded(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      936LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = SystemSettings::Taskbar::TaskbarLocation::EnsureValuesInitialized(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    937LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
