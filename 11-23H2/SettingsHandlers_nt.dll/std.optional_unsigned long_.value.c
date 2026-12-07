/*
 * XREFs of ?value@?$optional@K@std@@QEGAAAEAKXZ
 * Callers:
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z
 *     ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<unsigned long>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 4) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
