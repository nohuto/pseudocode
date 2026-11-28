/*
 * XREFs of ??_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180234880
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180233F54 (--1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppInfo *__fastcall SystemSettings::StorageSenseHandlers::CAppInfo::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppInfo::~CAppInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
