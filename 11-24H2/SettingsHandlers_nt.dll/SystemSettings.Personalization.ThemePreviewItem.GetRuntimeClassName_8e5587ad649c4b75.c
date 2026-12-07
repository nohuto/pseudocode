/*
 * XREFs of ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::ThemePreviewItem::GetRuntimeClassName(
        SystemSettings::Personalization::ThemePreviewItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.Personalization.ThemePreviewItem", 0x2Fu, a2);
}
