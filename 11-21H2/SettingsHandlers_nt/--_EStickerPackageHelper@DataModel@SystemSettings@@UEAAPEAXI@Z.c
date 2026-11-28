/*
 * XREFs of ??_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BE770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BE6F0 (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::StickerPackageHelper *__fastcall SystemSettings::DataModel::StickerPackageHelper::`vector deleting destructor'(
        SystemSettings::DataModel::StickerPackageHelper *this,
        char a2)
{
  SystemSettings::DataModel::StickerPackageHelper::~StickerPackageHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
