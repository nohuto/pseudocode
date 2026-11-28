/*
 * XREFs of ??_EThemePreviewItemList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017AF40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x18017ACEC (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemePreviewItemList *__fastcall SystemSettings::Personalization::ThemePreviewItemList::`vector deleting destructor'(
        SystemSettings::Personalization::ThemePreviewItemList *this,
        char a2)
{
  SystemSettings::Personalization::ThemePreviewItemList::~ThemePreviewItemList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
