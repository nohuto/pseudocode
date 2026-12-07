/*
 * XREFs of ?set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsColorPrevalence(HKEY a1)
{
  return SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           a1,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           L"ColorPrevalence",
           (char)a1);
}
