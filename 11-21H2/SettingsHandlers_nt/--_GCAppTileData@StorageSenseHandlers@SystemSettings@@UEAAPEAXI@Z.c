/*
 * XREFs of ??_GCAppTileData@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180203120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180202E8C (--1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppTileData *__fastcall SystemSettings::StorageSenseHandlers::CAppTileData::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppTileData::~CAppTileData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
