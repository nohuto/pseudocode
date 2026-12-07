/*
 * XREFs of ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCH_PAD_PARAMETERS_V0@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rcx
  int v2; // eax
  const unsigned __int16 *v3; // r8
  __int64 v4; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  int v6; // eax
  wchar_t **v7; // rbx
  int v8; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v9; // rcx
  __int64 v10; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  RTL_SRWLOCK *v13; // rcx
  RTL_SRWLOCK *v14; // rcx
  unsigned int v16[4]; // [rsp+20h] [rbp-60h] BYREF
  HWND__ v17; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  stru_180389C78.Data4[0] = 1;
  v16[0] = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(this, v16);
  v16[0] = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v1, v16);
  memset_0(&v17, 0, 0x40uLL);
  v2 = StringCchPrintfW((unsigned __int16 *)&v17, 0x20uLL, (size_t *)L"EnableTouchPad %d", 1LL);
  if ( v2 < 0 )
  {
    v4 = 491LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v17, v3);
  if ( v2 < 0 )
  {
    v4 = 493LL;
    goto LABEL_5;
  }
LABEL_6:
  HIDWORD(qword_180389C94) |= 7u;
  BYTE5(qword_180389C94) = 50;
  HIDWORD(qword_180389C94) |= 0x10000u;
  unk_180389C90 = unk_180389C90 & 0xFFFFF877 | 0x780;
  dword_180389C8C = 2;
  LODWORD(qword_180389C94) = 10;
  v6 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         v5,
         (const struct tagTOUCH_PAD_PARAMETERS_V0 *)&stru_180389C78.Data4[4]);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      510LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = (wchar_t **)&unk_1802B1680;
  do
  {
    v8 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           v7[1],
           *((_DWORD *)v7 + 4));
    if ( v8 >= 0 )
    {
      v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v9, *(_DWORD *)v7);
      if ( v8 >= 0 )
      {
        goto LABEL_14;
      }
      v10 = 517LL;
    }
    else
    {
      v10 = 514LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v8);
LABEL_14:
    v7 += 3;
  }
  while ( v7 != &off_1802B18C0 );
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v11);
  stru_180389C78.Data4[0] = 0;
  v16[0] = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v12, v16);
  v16[0] = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v13, v16);
  v16[0] = 5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v14, v16);
  return 0LL;
}
