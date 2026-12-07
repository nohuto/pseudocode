/*
 * XREFs of ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::HandleNotification(
        __int64 a1,
        int a2)
{
  __int64 v2; // rbx
  int SettingValue; // eax
  int v4; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 - 120);
  if ( a2 == *(_DWORD *)(v2 + 60) )
  {
    SettingValue = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(
                     (SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *)(a1 - 208),
                     &v8);
    if ( SettingValue < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        196LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)SettingValue);
    }
    v4 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           *(const unsigned __int16 **)(v2 + 32),
           v8);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        197LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)v4);
    }
    v6 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v5, *(_DWORD *)(v2 + 24));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        198LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)v6);
    }
  }
}
