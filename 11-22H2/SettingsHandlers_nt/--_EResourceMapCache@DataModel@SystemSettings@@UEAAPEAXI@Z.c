/*
 * XREFs of ??_EResourceMapCache@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ResourceMapCache@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7894 (--1ResourceMapCache@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ResourceMapCache *__fastcall SystemSettings::DataModel::ResourceMapCache::`vector deleting destructor'(
        SystemSettings::DataModel::ResourceMapCache *this,
        char a2)
{
  SystemSettings::DataModel::ResourceMapCache::~ResourceMapCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
