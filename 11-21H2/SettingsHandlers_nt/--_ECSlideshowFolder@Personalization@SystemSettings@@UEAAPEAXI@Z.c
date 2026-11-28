/*
 * XREFs of ??_ECSlideshowFolder@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801601B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSlideshowFolder@Personalization@SystemSettings@@UEAA@XZ @ 0x1801600F0 (--1CSlideshowFolder@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowFolder *__fastcall SystemSettings::Personalization::CSlideshowFolder::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowFolder *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::Personalization::CSlideshowFolder::~CSlideshowFolder(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
