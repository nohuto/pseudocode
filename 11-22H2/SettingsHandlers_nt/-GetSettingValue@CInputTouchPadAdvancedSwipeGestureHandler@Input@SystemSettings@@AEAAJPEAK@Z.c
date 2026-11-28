/*
 * XREFs of ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x18019FE04
 * Callers:
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019FEB0 (-GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801A0150 (-HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4Touch.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18021521C (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        unsigned int *a2)
{
  __int64 v2; // rbx
  const wchar_t *i; // rcx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 11);
  *a2 = *(_DWORD *)(v2 + 56);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v2 + 48),
         &v6) >= 0 )
  {
    if ( v6 == 0xFFFF )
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
      for ( i = (const wchar_t *)&unk_1803089D0; i != L"FourFingerLeftKeyParams"; i += 6 )
      {
        if ( *(_DWORD *)i == *(_DWORD *)(v2 + 80) && *((_DWORD *)i + 1) == v6 )
        {
          *a2 = *((_DWORD *)i + 2);
          return 0LL;
        }
      }
    }
  }
  return 0LL;
}
