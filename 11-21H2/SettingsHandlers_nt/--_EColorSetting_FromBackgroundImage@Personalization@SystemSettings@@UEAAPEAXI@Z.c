/*
 * XREFs of ??_EColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180109FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAA@XZ @ 0x180109628 (--1ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_FromBackgroundImage *__fastcall SystemSettings::Personalization::ColorSetting_FromBackgroundImage::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSetting_FromBackgroundImage *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::Personalization::ColorSetting_FromBackgroundImage::~ColorSetting_FromBackgroundImage(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
