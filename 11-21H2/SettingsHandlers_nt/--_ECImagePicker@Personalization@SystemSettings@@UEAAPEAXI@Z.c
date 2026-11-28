/*
 * XREFs of ??_ECImagePicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CImagePicker@Personalization@SystemSettings@@UEAA@XZ @ 0x1801376AC (--1CImagePicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CImagePicker *__fastcall SystemSettings::Personalization::CImagePicker::`vector deleting destructor'(
        SystemSettings::Personalization::CImagePicker *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::Personalization::CImagePicker::~CImagePicker(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
