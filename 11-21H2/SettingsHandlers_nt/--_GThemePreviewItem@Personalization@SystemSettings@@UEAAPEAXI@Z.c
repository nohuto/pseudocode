/*
 * XREFs of ??_GThemePreviewItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801306E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180130380 (--1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemePreviewItem *__fastcall SystemSettings::Personalization::ThemePreviewItem::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemePreviewItem *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::Personalization::ThemePreviewItem::~ThemePreviewItem(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
