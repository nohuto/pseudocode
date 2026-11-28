/*
 * XREFs of ??_GCSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180124000
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ @ 0x180123BEC (--1CSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowErrorMessage *__fastcall SystemSettings::Personalization::CSlideshowErrorMessage::`scalar deleting destructor'(
        SystemSettings::Personalization::CSlideshowErrorMessage *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowErrorMessage::~CSlideshowErrorMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
