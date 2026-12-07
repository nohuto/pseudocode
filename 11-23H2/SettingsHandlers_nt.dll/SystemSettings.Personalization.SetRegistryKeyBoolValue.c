/*
 * XREFs of ?SetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0_N@Z
 * Callers:
 *     ?SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

__int64 __fastcall SystemSettings::Personalization::SetRegistryKeyBoolValue(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return SHRegSetBOOL(HKEY_CURRENT_USER, (const unsigned __int16 *)this, a2, (unsigned __int8)a3);
}
