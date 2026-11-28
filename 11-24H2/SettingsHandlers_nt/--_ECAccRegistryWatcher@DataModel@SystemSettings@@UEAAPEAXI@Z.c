/*
 * XREFs of ??_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800945C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ @ 0x18003CD1C (--1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
