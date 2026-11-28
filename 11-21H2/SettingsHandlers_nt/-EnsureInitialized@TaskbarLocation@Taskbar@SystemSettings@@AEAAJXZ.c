/*
 * XREFs of ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x18018DDA0
 * Callers:
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018E7D0 (-GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018F0F0 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018FEC0 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x180191794 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 *     ?IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180191848 (-IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(
        SystemSettings::Taskbar::TaskbarLocation *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // esi
  SystemSettings::DataModel **v5; // r14
  char *v6; // rdi
  SystemSettings::DataModel *v7; // rcx
  int ResourceStringById; // eax
  unsigned int v9; // ebp
  int TaskbarSetting; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // rdx
  int v15; // eax
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 372) )
    return 0LL;
  if ( *((_BYTE *)this + 360) )
  {
LABEL_9:
    if ( !*((_BYTE *)this + 372) )
    {
      TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(this, 2LL, &v18);
      v12 = TaskbarSetting;
      if ( TaskbarSetting < 0 )
      {
        v13 = 1015LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
          (const char *)(unsigned int)TaskbarSetting);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
          (const char *)v12);
        return v12;
      }
      v15 = v18;
      *((_DWORD *)this + 92) = 3;
      *((_DWORD *)this + 91) = v15;
      if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::IsMultimonTaskbarEnabled(v11) )
      {
        TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(v16, 3LL, &v18);
        v12 = TaskbarSetting;
        if ( TaskbarSetting < 0 )
        {
          v13 = 1021LL;
          goto LABEL_16;
        }
        *((_DWORD *)this + 92) = v18;
      }
      *((_BYTE *)this + 372) = 1;
    }
    return 0LL;
  }
  v4 = 0;
  v5 = (SystemSettings::DataModel **)&SystemSettings::Taskbar::c_taskbarLocationOptions;
  v6 = (char *)this + 240;
  while ( 1 )
  {
    if ( *(_QWORD *)v6 )
    {
      CoTaskMemFree(*(LPVOID *)v6);
      *(_QWORD *)v6 = 0LL;
    }
    v7 = *v5;
    *((_QWORD *)v6 + 1) = -1LL;
    *((_QWORD *)v6 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v7, (unsigned __int16 **)v6, a3);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    ++v4;
    v6 += 24;
    ++v5;
    if ( v4 >= 5 )
    {
      *((_BYTE *)this + 360) = 1;
      goto LABEL_9;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3EA,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
    (const char *)(unsigned int)ResourceStringById);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3DF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
    (const char *)v9);
  return v9;
}
