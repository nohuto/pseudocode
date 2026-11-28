/*
 * XREFs of ??_GCBackgroundFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180107080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180106E28 (--1CBackgroundFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBackgroundFolderPicker *__fastcall SystemSettings::Personalization::CBackgroundFolderPicker::`scalar deleting destructor'(
        SystemSettings::Personalization::CBackgroundFolderPicker *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundFolderPicker::~CBackgroundFolderPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
