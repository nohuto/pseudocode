/*
 * XREFs of ??_GCStickerGallery@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BA510
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA310 (--1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CStickerGallery *__fastcall SystemSettings::DataModel::CStickerGallery::`scalar deleting destructor'(
        SystemSettings::DataModel::CStickerGallery *this,
        char a2)
{
  SystemSettings::DataModel::CStickerGallery::~CStickerGallery(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
