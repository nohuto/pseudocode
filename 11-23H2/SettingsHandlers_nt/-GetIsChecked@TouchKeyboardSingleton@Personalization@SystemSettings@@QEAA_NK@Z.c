/*
 * XREFs of ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z @ 0x180190FA8
 * Callers:
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x180169F00 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboar.c)
 *     ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016D9D0 (-SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180177C10 (-Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x18016FAF0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        int a2)
{
  char v2; // bl

  v2 = 0;
  if ( *((_BYTE *)this + 172) )
    return a2 == *(_DWORD *)std::optional<unsigned long>::value((__int64)this + 168);
  return v2;
}
