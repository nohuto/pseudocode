/*
 * XREFs of ??_ECSlideshowFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801312E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CSlideshowFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180130DB8 (--1CSlideshowFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowFolderPicker::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowFolderPicker::~CSlideshowFolderPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
