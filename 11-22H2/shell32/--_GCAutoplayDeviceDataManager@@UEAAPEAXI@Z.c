/*
 * XREFs of ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z @ 0x18053FF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x1800CAEC0 (--1CAutoplayDeviceDataManager@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::`scalar deleting destructor'(
        CAutoplayDeviceDataManager *this,
        char a2)
{
  CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
