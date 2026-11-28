/*
 * XREFs of ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x1801F8594
 * Callers:
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801F8640 (-GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801F88E0 (-HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4Touch.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180099954 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180268060 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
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
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v2 + 48),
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
