/*
 * XREFs of ?GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18018EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x180191720 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

char __fastcall SystemSettings::Taskbar::TaskbarAutoHide::GetValue(SystemSettings::Taskbar::TaskbarAutoHide *this)
{
  char v1; // bl
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0;
  v2 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(this);
  v3 = v2;
  if ( v2 >= 0 )
    return (unsigned int)SendMessageW(qword_180337870, 0x5CAu, 3uLL, 0LL) != 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x41,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
    (const char *)(unsigned int)v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
    (const char *)v3);
  return v1;
}
