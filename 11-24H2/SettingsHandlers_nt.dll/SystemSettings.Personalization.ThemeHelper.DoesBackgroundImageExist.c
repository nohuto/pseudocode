/*
 * XREFs of ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(
        SystemSettings::Personalization::ThemeHelper *this,
        const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a2, -1, &LocaleName, -1, 1) == 2;
}
