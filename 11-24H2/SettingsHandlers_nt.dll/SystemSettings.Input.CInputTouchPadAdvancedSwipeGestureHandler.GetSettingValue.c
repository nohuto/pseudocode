/*
 * XREFs of ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z
 * Callers:
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        unsigned int *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // eax
  const wchar_t *i; // rcx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 11);
  v4 = *(_DWORD *)(v2 + 56);
  v7 = 0;
  *a2 = v4;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const unsigned __int16 **)(v2 + 48),
         &v7) >= 0 )
  {
    if ( v7 == 0xFFFF )
    {
      SHRegGetDWORDWithDefault(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
        *(const unsigned __int16 **)(v2 + 32),
        *(_DWORD *)(v2 + 56),
        a2);
    }
    else
    {
      for ( i = (const wchar_t *)&unk_180380500; i != L"ThreeFingerDownKeyParams"; i += 6 )
      {
        if ( *(_DWORD *)i == *(_DWORD *)(v2 + 80) && *((_DWORD *)i + 1) == v7 )
        {
          *a2 = *((_DWORD *)i + 2);
          return 0LL;
        }
      }
    }
  }
  return 0LL;
}
