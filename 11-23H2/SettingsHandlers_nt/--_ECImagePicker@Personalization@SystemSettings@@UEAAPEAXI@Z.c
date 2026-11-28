/*
 * XREFs of ??_ECImagePicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180172E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CImagePicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180171E10 (--1CImagePicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CImagePicker *__fastcall SystemSettings::Personalization::CImagePicker::`vector deleting destructor'(
        SystemSettings::Personalization::CImagePicker *this,
        char a2)
{
  SystemSettings::Personalization::CImagePicker::~CImagePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
