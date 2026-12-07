/*
 * XREFs of ?get_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalenceTitleBar(bool *a1)
{
  return SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
           (HKEY)a1,
           L"Software\\Microsoft\\Windows\\DWM",
           L"ColorPrevalence",
           a1);
}
