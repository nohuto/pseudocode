/*
 * XREFs of ??_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180053810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ @ 0x1800534EC (--1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccRegistryWatcher *__fastcall SystemSettings::DataModel::CAccRegistryWatcher::`vector deleting destructor'(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        char a2)
{
  SystemSettings::DataModel::CAccRegistryWatcher::~CAccRegistryWatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
