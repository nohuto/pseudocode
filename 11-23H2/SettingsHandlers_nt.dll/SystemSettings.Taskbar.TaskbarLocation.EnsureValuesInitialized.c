/*
 * XREFs of ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ
 * Callees:
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z
 *     ?IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::EnsureValuesInitialized(
        SystemSettings::Taskbar::TaskbarLocation *this)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v2; // rcx
  int TaskbarSetting; // edi
  __int64 v4; // rdx
  unsigned int v6; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 372) )
  {
    TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(this, 2, &v9);
    if ( TaskbarSetting < 0 )
    {
      v4 = 960LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)TaskbarSetting);
      return (unsigned int)TaskbarSetting;
    }
    v6 = v9;
    *((_DWORD *)this + 92) = 3;
    *((_DWORD *)this + 91) = v6;
    if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::IsMultimonTaskbarEnabled(v2) )
    {
      TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(v7, 3, &v9);
      if ( TaskbarSetting < 0 )
      {
        v4 = 966LL;
        goto LABEL_4;
      }
      *((_DWORD *)this + 92) = v9;
    }
    *((_BYTE *)this + 372) = 1;
  }
  return 0LL;
}
