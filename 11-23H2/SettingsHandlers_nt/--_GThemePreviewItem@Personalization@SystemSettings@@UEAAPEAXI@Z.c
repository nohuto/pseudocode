/*
 * XREFs of ??_GThemePreviewItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017AF00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18017ACA0 (--1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemePreviewItem *__fastcall SystemSettings::Personalization::ThemePreviewItem::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemePreviewItem *this,
        char a2)
{
  SystemSettings::Personalization::ThemePreviewItem::~ThemePreviewItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
