/*
 * XREFs of ??_GCUserTileAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18020F7AC
 * Callers:
 *     ??_ECUserTileAppList@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18020F430 (--_ECUserTileAppList@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x18020F0D4 (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CUserTileAppList *__fastcall SystemSettings::DataModel::CUserTileAppList::`scalar deleting destructor'(
        SystemSettings::DataModel::CUserTileAppList *this,
        char a2)
{
  SystemSettings::DataModel::CUserTileAppList::~CUserTileAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
