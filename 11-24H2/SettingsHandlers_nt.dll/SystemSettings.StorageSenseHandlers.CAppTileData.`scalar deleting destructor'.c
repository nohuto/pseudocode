/*
 * XREFs of ??_GCAppTileData@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::StorageSenseHandlers::CAppTileData *__fastcall SystemSettings::StorageSenseHandlers::CAppTileData::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppTileData::~CAppTileData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
