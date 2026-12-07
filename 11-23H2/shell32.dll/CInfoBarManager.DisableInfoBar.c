/*
 * XREFs of ?DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

__int64 __fastcall CInfoBarManager::DisableInfoBar(CInfoBarManager *this, const unsigned __int16 *a2)
{
  return SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
           a2,
           1);
}
