/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801BE264
 * Callers:
 *     ?SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801BC480 (-SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801BC4F0 (-SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801BC660 (-SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801BC930 (-SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801BC980 (-SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801BC9B0 (-SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801BCAE0 (-SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004A90C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@Z @ 0x1801BD6CC (--$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@-$CSingletonHelper@W4TaskbarSettingsNoti.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x1801BDC54 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801BDD94 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned __int8 a3)
{
  LPARAM v3; // rdi
  int v5; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx
  unsigned int v7; // esi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  LSTATUS v14; // ebx
  __int64 v15; // rdx
  unsigned __int32 v16; // eax
  __int64 v17; // rdx
  WPARAM v18; // r8
  unsigned int *v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *pvData; // [rsp+60h] [rbp+20h] BYREF
  int v22; // [rsp+78h] [rbp+38h] BYREF

  pvData = a1;
  v3 = a3;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  if ( !a2 )
  {
    v18 = 2LL;
    goto LABEL_32;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    v18 = 4LL;
LABEL_32:
    SendMessageW(qword_18038A330, 0x5CAu, v18, v3);
    return 0LL;
  }
  v10 = v9 - 3;
  if ( !v10 )
  {
    LODWORD(pvData) = v3;
    v14 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"MMTaskbarEnabled",
            4u,
            &pvData,
            4u);
    if ( v14 < 0 )
    {
      v15 = 103LL;
      goto LABEL_27;
    }
    v22 = 0;
    goto LABEL_29;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    LODWORD(pvData) = v3;
    v16 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"TaskbarSmallIcons",
            4u,
            &pvData,
            4u);
    if ( v16 )
    {
      v17 = 113LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v17,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v16);
    }
    v22 = 1;
LABEL_29:
    v19 = (unsigned int *)&v22;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::_Notify<_lambda_ef9bf926cf1ea6e8165c929277d35ea7_>(
      (__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
      &v19);
    return 0LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
    if ( v14 < 0 )
    {
      v15 = 124LL;
      goto LABEL_27;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18038A340 + 32LL))(
            qword_18038A340,
            (unsigned int)v3);
    if ( v14 < 0 )
    {
      v15 = 125LL;
      goto LABEL_27;
    }
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    LODWORD(pvData) = v3;
    v16 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
            L"ShoulderTap",
            4u,
            &pvData,
            4u);
    if ( v16 )
    {
      v17 = 132LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v17,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v16);
    }
    v22 = 4;
    goto LABEL_29;
  }
  if ( v13 == 1 )
  {
    v14 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
    if ( v14 < 0 )
    {
      v15 = 141LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18038A340 + 48LL))(
            qword_18038A340,
            (unsigned int)v3);
    if ( v14 < 0 )
    {
      v15 = 142LL;
      goto LABEL_27;
    }
  }
  return 0LL;
}
