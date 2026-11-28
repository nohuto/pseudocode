/*
 * XREFs of ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18017BE90
 * Callers:
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017BEC0 (-GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017BEE0 (-GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017BF00 (-GetRuntimeClassName@ThemePreviewItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::ThemePreviewItem::GetRuntimeClassName(
        SystemSettings::Personalization::ThemePreviewItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.ThemePreviewItem", 0x2Fu, a2);
}
