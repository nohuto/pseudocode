/*
 * XREFs of ??_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801070C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ @ 0x180106EC8 (--1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *__fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::`scalar deleting destructor'(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::~CBackgroundSlideshowErrorMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
