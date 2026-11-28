/*
 * XREFs of ??_ECSlideshowFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180185FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSlideshowFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180185A88 (--1CSlideshowFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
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
